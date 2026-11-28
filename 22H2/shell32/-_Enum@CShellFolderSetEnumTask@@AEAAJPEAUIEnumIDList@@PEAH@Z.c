/*
 * XREFs of ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z @ 0x1800C08FC
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x1800C06D0 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     ?CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z @ 0x1800C661C (-CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::_Enum(CShellFolderSetEnumTask *this, struct IEnumIDList *a2, int *a3)
{
  int Instance; // ebx
  int v7; // edx
  void *p; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-28h] BYREF

  Instance = 0;
  *a3 = 0;
  while ( (!*((_DWORD *)this + 26) || !*a3)
       && !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPVOID *, _BYTE *))a2->lpVtbl->Next)(
             a2,
             1LL,
             &pv,
             v11) )
  {
    Instance = 0;
    if ( !*((_DWORD *)this + 16) )
      goto LABEL_5;
    if ( *((_DWORD *)this + 11) != 2 )
    {
      Instance = -2147467259;
LABEL_5:
      if ( Instance >= 0 )
      {
        Instance = CChildId_CreateInstanceEx((struct _ITEMID_CHILD **)&pv, v7, (struct IChildId **)&p);
        if ( Instance >= 0 )
        {
          *a3 = 1;
          if ( !*((_DWORD *)this + 26) )
          {
            if ( DPA_InsertPtr(*((HDPA *)this + 17), 0x7FFFFFFF, p) == -1 )
            {
              Instance = -2147024882;
            }
            else
            {
              Instance = 0;
              (*(void (__fastcall **)(void *))(*(_QWORD *)p + 8LL))(p);
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)p + 16LL))(p);
        }
      }
      goto LABEL_11;
    }
    Instance = -2147483638;
LABEL_11:
    CoTaskMemFree(pv);
    if ( Instance < 0 )
      return (unsigned int)Instance;
  }
  return (unsigned int)Instance;
}
