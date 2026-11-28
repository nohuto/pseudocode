/*
 * XREFs of ?OnApplicationViewChanged@ShellTargetingTracker@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x100BE770
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AAEXXZ @ 0x100C4F55 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AAEXXZ.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AAEXW4SHELL_TARGET_IDENTIFIER@@PAUIApplicationView@@@Z @ 0x100C5F85 (-UpdateTarget@ShellTargetingTracker@@AAEXW4SHELL_TARGET_IDENTIFIER@@PAUIApplicationView@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge ShellTargetingTracker::OnApplicationViewChanged@<eax>(
        struct IUnknown *a1@<edi>,
        struct IUnknown *a2@<esi>,
        RTL_SRWLOCK *a3,
        int **a4,
        int a5,
        int a6)
{
  int **Ptr; // eax
  int *v8; // esi
  int v9; // ecx
  RTL_SRWLOCK *v10; // edi
  int **v11; // ecx
  RTL_SRWLOCK *v12; // ecx
  int v14; // [esp+0h] [ebp-Ch]
  PSRWLOCK v15; // [esp+4h] [ebp-8h] BYREF
  RTL_SRWLOCK *v16; // [esp+8h] [ebp-4h] BYREF

  if ( a5 > 0 )
  {
    if ( a5 <= 2 )
    {
      AcquireSRWLockExclusive(a3 + 18);
      Ptr = (int **)a3[24].Ptr;
      if ( Ptr && a4 )
      {
        if ( Ptr == a4 )
          goto LABEL_25;
        v8 = *Ptr;
        v9 = **Ptr;
        v16 = 0;
        v15 = 0;
        if ( ((int (__thiscall *)(int, int **, GUID *, RTL_SRWLOCK **))*v8)(
               v9,
               Ptr,
               &_GUID_00000000_0000_0000_c000_000000000046,
               &v16) >= 0 )
        {
          v14 = ((int (__thiscall *)(int, int **, GUID *, PSRWLOCK *, struct IUnknown *))**a4)(
                  **a4,
                  a4,
                  &_GUID_00000000_0000_0000_c000_000000000046,
                  &v15,
                  a1);
          if ( v14 >= 0 )
            (*((void (__thiscall **)(_DWORD, PSRWLOCK))v15->Ptr + 2))(*((_DWORD *)v15->Ptr + 2), v15);
          (*((void (__thiscall **)(_DWORD, RTL_SRWLOCK *))v16->Ptr + 2))(*((_DWORD *)v16->Ptr + 2), v16);
          if ( v14 >= 0 && v16 == v15 )
          {
LABEL_25:
            v12 = a3 - 15;
            if ( a3[25].Ptr == (PVOID)1 )
              ShellTargetingTracker::UpdateTarget(v12, 0, 0);
            else
              ShellTargetingTracker::UpdateTarget(v12, a3[25].Ptr, 0);
          }
        }
      }
      if ( a3 != (RTL_SRWLOCK *)-72 )
        ReleaseSRWLockExclusive(a3 + 18);
    }
    else if ( a5 == 7 )
    {
      v15 = a3 + 18;
      AcquireSRWLockExclusive(a3 + 18);
      v10 = a3 - 15;
      if ( a3[25].Ptr != (PVOID)1 || !SHIsSameObject(a1, a2) )
      {
        v10[40].Ptr = (PVOID)1;
        v11 = (int **)v10[39].Ptr;
        if ( v11 != a4 )
        {
          if ( a4 )
          {
            ((void (__thiscall *)(int, int **))(*a4)[1])((*a4)[1], a4);
            v11 = (int **)v10[39].Ptr;
          }
          v10[39].Ptr = a4;
          if ( v11 )
            ((void (__thiscall *)(int, int **))(*v11)[2])((*v11)[2], v11);
        }
        ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)v10);
      }
      if ( v15 )
        ReleaseSRWLockExclusive(v15);
    }
  }
  return 0;
}
