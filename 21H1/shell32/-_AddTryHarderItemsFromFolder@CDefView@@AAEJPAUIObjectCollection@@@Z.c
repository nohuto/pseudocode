/*
 * XREFs of ?_AddTryHarderItemsFromFolder@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48C3D
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x6992AFC0 (-OnGetTryHarderArray@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CDefView::_AddTryHarderItemsFromFolder@<eax>(
        CDefView **this@<ecx>,
        int a2@<esi>,
        struct IObjectCollection *a3)
{
  unsigned int v3; // ebx
  int v4; // edi
  int v5; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-2Ch]
  void **v8; // [esp+4h] [ebp-28h]
  void *v9; // [esp+Ch] [ebp-20h] BYREF
  struct _GUID v10; // [esp+10h] [ebp-1Ch] BYREF

  v3 = 0;
  v4 = 0;
  if ( IUnknown_QueryObject(
         (const struct _GUID *)OID_TryHarder,
         this[122],
         (struct IUnknown *)&_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &v10,
         v7,
         v8) >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, unsigned int, unsigned __int16 *, int))(*(_DWORD *)v10.Data1 + 12))(
           *(_DWORD *)(*(_DWORD *)v10.Data1 + 12),
           v10.Data1,
           &v10.Data2,
           a2);
    if ( v4 >= 0 && *(_DWORD *)&v10.Data2 )
    {
      do
      {
        if ( v4 < 0 )
          break;
        v4 = (*(int (__thiscall **)(_DWORD, unsigned int, unsigned int, GUID *, void **))(*(_DWORD *)v10.Data1 + 16))(
               *(_DWORD *)(*(_DWORD *)v10.Data1 + 16),
               v10.Data1,
               v3,
               &_GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
               &v9);
        if ( v4 >= 0 )
        {
          v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, void *))a3->lpVtbl->AddObject)(
                 a3->lpVtbl->AddObject,
                 a3,
                 v9);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        }
        ++v3;
      }
      while ( v3 < *(_DWORD *)&v10.Data2 );
    }
    (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v10.Data1 + 8))(
      *(_DWORD *)(*(_DWORD *)v10.Data1 + 8),
      v10.Data1);
  }
  if ( Microsoft_Windows_Shell_CoreEnableBits < 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      (const EVENT_DESCRIPTOR *)&ShellTraceId_TryHarder_Calculate_Scopes_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10.Data4);
  return v4;
}
