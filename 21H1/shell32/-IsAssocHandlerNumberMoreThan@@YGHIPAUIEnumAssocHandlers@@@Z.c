/*
 * XREFs of ?IsAssocHandlerNumberMoreThan@@YGHIPAUIEnumAssocHandlers@@@Z @ 0x69BA4F9A
 * Callers:
 *     ?QueryContextMenu@COpenWithMenu@@EAGJPAUHMENU__@@IIII@Z @ 0x69904350 (-QueryContextMenu@COpenWithMenu@@EAGJPAUHMENU__@@IIII@Z.c)
 *     ?EnumOpenTasks@@YGJPAUIUnknown@@PAPAUIUICommand@@@Z @ 0x69A98098 (-EnumOpenTasks@@YGJPAUIUnknown@@PAPAUIUICommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

BOOL __fastcall IsAssocHandlerNumberMoreThan(unsigned int a1, int a2)
{
  unsigned int v3; // edi
  void *v4; // ecx
  int v6; // [esp+10h] [ebp-18h]
  void *v7[5]; // [esp+14h] [ebp-14h] BYREF

  v6 = a2;
  v3 = 0;
  v7[0] = 0;
  v7[4] = 0;
  do
  {
    if ( (*(int (__thiscall **)(_DWORD, int, int, void **, _DWORD))(*(_DWORD *)a2 + 12))(
           *(_DWORD *)(*(_DWORD *)a2 + 12),
           a2,
           1,
           v7,
           0) )
    {
      break;
    }
    v4 = v7[0];
    ++v3;
    if ( v7[0] )
    {
      v7[0] = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
    a2 = v6;
  }
  while ( v3 <= a1 );
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  return a1 < v3;
}
