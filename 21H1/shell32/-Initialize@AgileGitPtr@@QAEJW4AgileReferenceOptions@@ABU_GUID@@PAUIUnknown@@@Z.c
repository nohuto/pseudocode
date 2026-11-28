/*
 * XREFs of ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x69A2A0EE
 * Callers:
 *     ?RuntimeClassInitialize@CMarshalStream@CMarshaledInterface@@QAEJABU_GUID@@PAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x698C6CD7 (-RuntimeClassInitialize@CMarshalStream@CMarshaledInterface@@QAEJABU_GUID@@PAUIUnknown@@W4MARSHAL.c)
 *     ?Invoke@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B11780 (-Invoke@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?RuntimeClassInitialize@CFilePlaceholderDownloadCallback@@QAEJPAUITransferAdviseSink@@@Z @ 0x69C15945 (-RuntimeClassInitialize@CFilePlaceholderDownloadCallback@@QAEJPAUITransferAdviseSink@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall AgileGitPtr::Initialize(
        AgileGitPtr *this,
        enum AgileReferenceOptions a2,
        IID *riid,
        struct IUnknown *pUnk)
{
  IAgileReference *v4; // eax
  HRESULT AgileReference; // edi
  int v7; // ecx
  IAgileReference *v8; // edx
  IAgileReference *ppAgileReference; // [esp+8h] [ebp-8h] BYREF

  v4 = 0;
  AgileReference = 0;
  ppAgileReference = 0;
  if ( pUnk )
  {
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, riid, pUnk, &ppAgileReference);
    v4 = ppAgileReference;
  }
  v7 = *(_DWORD *)this;
  v8 = 0;
  ppAgileReference = 0;
  *(_DWORD *)this = v4;
  if ( v7 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    v8 = ppAgileReference;
  }
  if ( v8 )
  {
    ppAgileReference = 0;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IAgileReference *))v8->Release)(v8->Release, v8);
  }
  return AgileReference;
}
