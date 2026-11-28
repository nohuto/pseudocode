/*
 * XREFs of ?_EnumFolder@CEnumThread@@AAEJPAUIEnumIDList@@PAI@Z @ 0x69C2A7B7
 * Callers:
 *     ?InternalResumeRT@CEnumThread@@UAGJXZ @ 0x69C29270 (-InternalResumeRT@CEnumThread@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?AddItem@CEnumLock@@QAEJPAU_ITEMID_CHILD@@@Z @ 0x69C27CC8 (-AddItem@CEnumLock@@QAEJPAU_ITEMID_CHILD@@@Z.c)
 *     ?IsCanceled@CEnumLock@@QAEHXZ @ 0x69C2963D (-IsCanceled@CEnumLock@@QAEHXZ.c)
 */

int __thiscall CEnumThread::_EnumFolder(CEnumLock **this, IUnknown *a2, unsigned int *a3)
{
  CEnumLock **v3; // esi
  IUnknown *v4; // ebx
  unsigned int v5; // edi
  void *v6; // eax
  void *v7; // esi
  bool v8; // zf
  int v9; // ebx
  struct _ITEMID_CHILD *v10; // ecx
  bool v11; // sf
  int v12; // ecx
  unsigned int v14; // [esp+0h] [ebp-38h]
  const char *v15; // [esp+4h] [ebp-34h]
  int v16; // [esp+8h] [ebp-30h]
  int v18; // [esp+14h] [ebp-24h]
  struct _ITEMID_CHILD *v19; // [esp+1Ch] [ebp-1Ch] BYREF
  _BYTE v20[4]; // [esp+20h] [ebp-18h] BYREF
  _BYTE v21[16]; // [esp+24h] [ebp-14h] BYREF

  v3 = this;
  v18 = 0;
  if ( a3 )
    *a3 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell32_DefView_Enumeration_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  v4 = a2;
  IUnknown_SetSite(a2, v3 != 0 ? (IUnknown *)v3 + 1 : 0);
  v5 = 0;
  do
  {
    if ( CEnumLock::IsCanceled(v3[17]) || v5 >= (unsigned int)v3[20] )
      break;
    v6 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, struct _ITEMID_CHILD **, _BYTE *))v4->__vftable[1].QueryInterface)(
                   v4->__vftable[1].QueryInterface,
                   v4,
                   1,
                   &v19,
                   v20);
    v7 = v6;
    v8 = v6 == 0;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
        v6,
        v14,
        v15,
        v16);
      v8 = v7 == 0;
    }
    if ( !v8 )
      break;
    v3 = this;
    v9 = CEnumLock::AddItem(this[17], v19);
    v18 = v9;
    if ( v9 < 0 )
    {
      v10 = v19;
    }
    else
    {
      ++v5;
      v10 = 0;
      v19 = 0;
    }
    CoTaskMemFree(v10);
    v11 = v9 < 0;
    v4 = a2;
  }
  while ( !v11 );
  IUnknown_SetSite(v4, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(v12, (const EVENT_DESCRIPTOR *)Shell32_DefView_Enumeration_Stop, v5);
  if ( a3 )
    *a3 = v5;
  return v18;
}
