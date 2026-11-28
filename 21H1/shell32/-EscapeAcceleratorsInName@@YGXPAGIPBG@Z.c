/*
 * XREFs of ?EscapeAcceleratorsInName@@YGXPAGIPBG@Z @ 0x69BA41DB
 * Callers:
 *     ?_CreateOpenWithUICommand@@YGJPAUIAssocHandler@@PAPAUIUICommand@@@Z @ 0x69A9C82C (-_CreateOpenWithUICommand@@YGJPAUIAssocHandler@@PAPAUIUICommand@@@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IAEHPAUHMENU__@@@Z @ 0x69BA46D8 (-InitMenuPopup@COpenWithMenu@@IAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?SHFixAmpersands@@YGPAGPBG@Z @ 0x69CB7F9B (-SHFixAmpersands@@YGPAGPBG@Z.c)
 */

void __userpurge EscapeAcceleratorsInName(
        char *a1@<ecx>,
        unsigned __int16 *a2,
        unsigned int a3,
        const unsigned __int16 *a4)
{
  unsigned __int16 *v6; // eax
  unsigned __int16 *v7; // esi
  const unsigned __int16 *v8; // [esp+0h] [ebp-18h]
  unsigned int v9; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-14h]
  HLOCAL (__stdcall *v11)(HLOCAL); // [esp+Ch] [ebp-Ch] BYREF
  unsigned __int16 *v12; // [esp+10h] [ebp-8h] BYREF

  v6 = SHFixAmpersands(v8);
  v7 = v6;
  if ( v6 )
    a2 = v6;
  StringCchCopyW(260, a1, a2, v9, v10);
  if ( v7 )
  {
    v12 = v7;
    v11 = LocalFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v12);
  }
}
