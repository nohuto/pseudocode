/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIUnknown@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJPAKPAPAU_GUID@@@Z @ 0x69B5C410
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@UIUnknown@@UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x69B5C3BC (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IUnknown,Microsoft::WRL::FtmBase>::GetIids(
        uintptr_t StackCookie,
        _DWORD *a2)
{
  int v4; // esi
  LPVOID v5; // eax
  int v6; // edx
  SIZE_T v8; // [esp-4h] [ebp-18h]
  int v9; // [esp+Ch] [ebp-8h] BYREF

  v4 = 0;
  *a2 = 0;
  LODWORD(v8) = 48;
  *(_DWORD *)HIDWORD(StackCookie) = 0;
  v5 = CoTaskMemAlloc(v8);
  if ( !v5 )
    return -2147024882;
  v9 = 0;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,IUnknown,IWeakReferenceSource,Microsoft::WRL::FtmBase>::FillArrayWithIid(
    &v9,
    (int)v5);
  *(_DWORD *)HIDWORD(StackCookie) = 3;
  *a2 = v6;
  return v4;
}
