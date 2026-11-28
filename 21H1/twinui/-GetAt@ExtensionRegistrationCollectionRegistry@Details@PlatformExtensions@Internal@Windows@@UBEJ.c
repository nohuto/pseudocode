/*
 * XREFs of ?GetAt@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UBEJIAAV?$unique_ptr@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x10214800
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??0ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QAE@XZ @ 0x10214172 (--0ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QAE@XZ.c)
 *     ?Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QAEJPAUHKEY__@@PBG@Z @ 0x10214BF7 (-Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QAEJPAUHK.c)
 */

int __thiscall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry::GetAt(
        HKEY *this,
        DWORD dwIndex,
        Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry **a3)
{
  Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *v4; // esi
  void *v5; // eax
  Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *v7; // eax
  int v8; // edi
  int v9; // edx
  Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *v10; // edi
  unsigned int v11; // [esp+0h] [ebp-12Ch]
  const char *v12; // [esp+4h] [ebp-128h]
  unsigned int v13; // [esp+8h] [ebp-124h]
  LSTATUS (__stdcall *v14)(HKEY); // [esp+10h] [ebp-11Ch] BYREF
  int v15; // [esp+14h] [ebp-118h] BYREF
  DWORD cchName; // [esp+18h] [ebp-114h] BYREF
  WCHAR Name[134]; // [esp+1Ch] [ebp-110h] BYREF
  int v18; // [esp+128h] [ebp-4h]
  int retaddr; // [esp+130h] [ebp+4h]

  v4 = 0;
  cchName = 128;
  v5 = (void *)RegEnumKeyExW(this[1], dwIndex, Name, &cchName, 0, 0, 0, 0);
  if ( v5 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
             v5,
             v11,
             v12,
             v13);
  v7 = (Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *)operator new(0x110u);
  if ( v7 )
    v4 = Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::ExtensionRegistrationRegistry(v7);
  if ( v4 )
  {
    v8 = Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::Initialize(
           v4,
           this[1],
           (const unsigned __int16 *)Name);
    if ( v8 >= 0 )
    {
      v10 = *a3;
      *a3 = v4;
      if ( v10 )
        (**(void (__thiscall ***)(Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *, int))v10)(
          v10,
          1);
      v8 = 0;
      v4 = 0;
      goto LABEL_13;
    }
    v9 = 305;
  }
  else
  {
    v8 = -2147024882;
    v9 = 304;
  }
  wil::details::in1diag3::Return_Hr(
    v9,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
    (void *)v8,
    v11,
    v12,
    v13);
LABEL_13:
  if ( v4 )
  {
    v18 = 0;
    if ( *((_DWORD *)v4 + 1) )
    {
      v15 = *((_DWORD *)v4 + 1);
      v14 = RegCloseKey;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
    }
    v18 = -1;
    *(_DWORD *)v4 = &Windows::Internal::PlatformExtensions::Details::ExtensionRegistration::`vftable';
    operator delete(v4);
  }
  return v8;
}
