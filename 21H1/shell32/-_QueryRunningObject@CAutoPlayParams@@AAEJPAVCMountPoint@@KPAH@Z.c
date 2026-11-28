/*
 * XREFs of ?_QueryRunningObject@CAutoPlayParams@@AAEJPAVCMountPoint@@KPAH@Z @ 0x69ACE5F6
 * Callers:
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AAEHKK@Z @ 0x69ACDB13 (-_IsAutoplayAllowed@CAutoPlayParams@@AAEHKK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CAutoPlayParams::_QueryRunningObject@<eax>(
        unsigned int a1@<edi>,
        struct CMountPoint *a2,
        unsigned int a3,
        int *a4)
{
  int v5; // esi
  LPTHREAD_START_ROUTINE v6; // edi
  HANDLE Thread; // eax
  void *v8; // ebx
  SIZE_T v10; // [esp-18h] [ebp-74h]
  unsigned int v11; // [esp-4h] [ebp-60h]
  DWORD *v12; // [esp-4h] [ebp-60h]
  unsigned int v13; // [esp+0h] [ebp-5Ch]
  const unsigned __int16 *v14; // [esp+0h] [ebp-5Ch]
  void **v15; // [esp+4h] [ebp-58h]
  DWORD dwCreationFlags; // [esp+Ch] [ebp-50h] BYREF
  LPTHREAD_START_ROUTINE lpStartAddress; // [esp+10h] [ebp-4Ch] BYREF
  unsigned __int16 v18[34]; // [esp+14h] [ebp-48h] BYREF

  *a4 = 1;
  v5 = CTLocalAllocPolicy::Alloc(64, (void *)0x254, &lpStartAddress, v13, v15);
  if ( v5 >= 0 )
  {
    v11 = a1;
    v6 = lpStartAddress;
    if ( (a3 & 0x2030) == 0
      && (*(int (__thiscall **)(struct CMountPoint *, unsigned __int16 *, int))(*(_DWORD *)a2 + 292))(a2, v18, 33) )
    {
      StringCchCopyW(33, (char *)v6 + 524, v18, v11, v14);
      (*(void (__thiscall **)(struct CMountPoint *, int))(*(_DWORD *)a2 + 76))(a2, (int)v6 + 592);
    }
    v5 = StringCchCopyW(260, (char *)v6, (unsigned __int16 *)a2 + 16, v11, v14);
    if ( v5 >= 0 )
    {
      v5 = -2147024882;
      *((_DWORD *)v6 + 130) = a3;
      HIDWORD(v10) = _QueryRunningObjectThreadProc;
      LODWORD(v10) = 0;
      Thread = CreateThread(0, v10, v6, 0, (DWORD)&dwCreationFlags, v12);
      v8 = Thread;
      if ( Thread )
      {
        v6 = 0;
        v5 = 1;
        if ( !WaitForSingleObject(Thread, 0xBB8u) && GetExitCodeThread(v8, (LPDWORD)&lpStartAddress) )
        {
          if ( lpStartAddress == (LPTHREAD_START_ROUTINE)1 )
            *a4 = 0;
          v5 = 0;
        }
        CloseHandle(v8);
      }
    }
    LocalFree(v6);
  }
  return v5;
}
