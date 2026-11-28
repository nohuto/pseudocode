/*
 * XREFs of ?GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@PAV?$unique_ptr@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x102149A9
 * Callers:
 *     ?ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@ABV?$function@$$A6GJPBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPA_N@Z@wistd@@@Z @ 0x102145F8 (-ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING_.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Initialize@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@QAEJPAUHSTRING__@@@Z @ 0x10214B30 (-Initialize@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@.c)
 */

int __fastcall Windows::Internal::PlatformExtensions::Details::GetExtensionRegistrationsForExtensionPoint(
        HSTRING a1,
        HSTRING **a2)
{
  HSTRING *v3; // edi
  HSTRING *v4; // eax
  HSTRING *v5; // esi
  int v6; // edi
  int v7; // edx
  HSTRING *v8; // edi
  unsigned int v10; // [esp+0h] [ebp-28h]
  const char *v11; // [esp+4h] [ebp-24h]
  int v12; // [esp+8h] [ebp-20h]
  LSTATUS (__stdcall *v13)(HKEY); // [esp+14h] [ebp-14h] BYREF
  HSTRING v14[3]; // [esp+18h] [ebp-10h] BYREF
  int v15; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v14[0] = a1;
  v3 = *a2;
  *a2 = 0;
  if ( v3 )
    (*(void (__thiscall **)(HSTRING *, int))*v3)(v3, 1);
  v4 = (HSTRING *)operator new(8u);
  v5 = v4;
  if ( v4 )
  {
    *v4 = (HSTRING)&Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry::`vftable';
    v4[1] = 0;
    v15 = -1;
  }
  else
  {
    v5 = 0;
  }
  if ( !v5 )
  {
    v6 = -2147024882;
    v7 = 322;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      (void *)v6,
      v10,
      v11,
      v12);
    goto LABEL_14;
  }
  v6 = Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry::Initialize(
         (Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry *)v5,
         v14[0]);
  if ( v6 < 0 )
  {
    v7 = 323;
    goto LABEL_10;
  }
  v8 = *a2;
  *a2 = v5;
  if ( v8 )
    (*(void (__thiscall **)(HSTRING *, int))*v8)(v8, 1);
  v6 = 0;
  v5 = 0;
LABEL_14:
  if ( v5 )
  {
    v15 = 1;
    if ( v5[1] )
    {
      v14[0] = v5[1];
      v13 = RegCloseKey;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, v14);
    }
    v15 = -1;
    *v5 = (HSTRING)&Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection::`vftable';
    operator delete(v5);
  }
  return v6;
}
