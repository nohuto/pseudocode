/*
 * XREFs of ?get_marshaler@marshaler@?1??make_marshaler@impl@winrt@@YGHPAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PAPAX@Z@CG?AU?$com_ptr@UIMarshal@impl@winrt@@@4@XZ @ 0x69984F38
 * Callers:
 *     ??0marshaler@?1??make_marshaler@impl@winrt@@YGHPAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@PAPAX@Z@QAE@0@Z @ 0x69983BD4 (--0marshaler@-1--make_marshaler@impl@winrt@@YGHPAUtype@-$abi@UIUnknown@Foundation@Windows@winrt@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CoCreateFreeThreadedMarshaler@8 @ 0x6997D237 (_CoCreateFreeThreadedMarshaler@8.c)
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ @ 0x6998261E (-unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ.c)
 */

_DWORD *__thiscall `winrt::impl::make_marshaler'::`2'::marshaler::get_marshaler(_DWORD *this)
{
  IUnknown_vtbl *v1; // esi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // ecx
  int v3; // ecx
  int *v4; // eax
  int v5; // esi
  char v6; // bl
  char v8; // [esp-4h] [ebp-2Ch]
  int v10; // [esp+10h] [ebp-18h] BYREF
  int v11; // [esp+14h] [ebp-14h] BYREF
  int v12; // [esp+18h] [ebp-10h]
  int v13; // [esp+1Ch] [ebp-Ch] BYREF
  LPUNKNOWN ppunkMarshal; // [esp+20h] [ebp-8h] BYREF

  v12 = 0;
  ppunkMarshal = 0;
  CoCreateFreeThreadedMarshaler(0, &ppunkMarshal);
  if ( ppunkMarshal )
  {
    v1 = ppunkMarshal->__vftable;
    QueryInterface = ppunkMarshal->QueryInterface;
    v13 = 0;
    ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), LPUNKNOWN, int *, int *))v1->QueryInterface)(
      QueryInterface,
      ppunkMarshal,
      winrt::impl::guid_storage<winrt::impl::IMarshal>::value,
      &v13);
    v3 = v13;
    v4 = &v13;
    v5 = v10;
    v12 = 0;
    v8 = 3;
  }
  else
  {
    v5 = 0;
    v4 = &v11;
    v3 = 0;
    v10 = 0;
    v8 = 12;
  }
  *v4 = 0;
  v6 = v8;
  *this = v3;
  if ( (v8 & 8) != 0 )
  {
    v6 = v8 & 0xF7;
    if ( v11 )
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v11);
  }
  if ( (v6 & 4) != 0 )
  {
    v6 &= ~4u;
    if ( v5 )
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v10);
  }
  if ( (v6 & 2) != 0 && v13 )
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v13);
  if ( ppunkMarshal )
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&ppunkMarshal);
  return this;
}
