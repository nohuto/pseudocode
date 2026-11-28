/*
 * XREFs of ?ReadStreamFromPropertyBag@IconLayoutEngine@@AAEJXZ @ 0x69952CD9
 * Callers:
 *     _lambda_b437aaf838a5e5024ef9724c3c3cb306_::operator() @ 0x6999ADFD (_lambda_b437aaf838a5e5024ef9724c3c3cb306_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 */

HRESULT __thiscall IconLayoutEngine::ReadStreamFromPropertyBag(IPropertyBag **this)
{
  HRESULT v2; // edi
  HRESULT Stream; // esi
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-28h]
  const char *v7; // [esp+4h] [ebp-24h]
  int v8; // [esp+8h] [ebp-20h]
  DWORD v9; // [esp+10h] [ebp-18h] BYREF
  IStream *value[5]; // [esp+14h] [ebp-14h] BYREF

  v2 = 0;
  value[0] = 0;
  value[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)value);
  Stream = PSPropertyBag_ReadStream(this[36], L"IconLayouts", value);
  if ( Stream < 0 )
  {
    if ( Stream == -2147023728 )
    {
LABEL_12:
      Stream = 0;
      goto LABEL_13;
    }
    if ( Stream != -2147467259 )
    {
LABEL_13:
      v2 = Stream;
      goto LABEL_14;
    }
  }
  if ( Stream == -2147023728 || Stream == -2147467259 )
    goto LABEL_12;
  if ( value[0] )
  {
    v4 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IPropertyBag *, IStream *))this[2]->QueryInterface)(
                   this[2]->QueryInterface,
                   this[2],
                   value[0]);
    Stream = (HRESULT)v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        v4,
        v6,
        v7,
        v8);
      goto LABEL_13;
    }
  }
  if ( PSPropertyBag_ReadDWORD(this[36], L"IconNameVersion", &v9) < 0 )
    this[32] = 0;
  else
    this[32] = (IPropertyBag *)v9;
LABEL_14:
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(value);
  return v2;
}
