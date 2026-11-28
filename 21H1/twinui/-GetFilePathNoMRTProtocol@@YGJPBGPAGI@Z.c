/*
 * XREFs of ?GetFilePathNoMRTProtocol@@YGJPBGPAGI@Z @ 0x103E7EFD
 * Callers:
 *     ?Mtc_GetFullyQualifiedFilePath@@YGJPAUIShellItem2@@PBGPAPAG@Z @ 0x103CBCE2 (-Mtc_GetFullyQualifiedFilePath@@YGJPAUIShellItem2@@PBGPAPAG@Z.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IAEJPBG0PAUIPropertyStore@@PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E68F0 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IAEJPBG0PAUIPropertyStore@@PAPAGP.c)
 * Callees:
 *     ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x100AE34A (-StringCchLengthW@@YGJPBGIPAI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __userpurge GetFilePathNoMRTProtocol@<eax>(
        char *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int v7; // esi
  int v8; // eax
  unsigned int v10; // [esp+0h] [ebp-10h]
  unsigned int v11; // [esp+0h] [ebp-10h]
  unsigned int *v12; // [esp+4h] [ebp-Ch]
  const unsigned __int16 *v13; // [esp+4h] [ebp-Ch]
  int cchCount1; // [esp+Ch] [ebp-4h] BYREF

  v7 = StringCchLengthW((const unsigned __int16 *)&cchCount1, v10, v12);
  if ( v7 >= 0 )
  {
    v8 = cchCount1;
    if ( cchCount1 >= 11 )
      v8 = 11;
    if ( CompareStringOrdinal((LPCWCH)a2, v8, L"ms-appx:///", 11, 1) == 2 )
    {
      v7 = StringCchCopyW(260, a1, a2 + 11, v11, v13);
      if ( v7 >= 0 )
        FixSlashesAndColonW(a1);
    }
    else
    {
      return StringCchCopyW(260, a1, a2, v11, v13);
    }
  }
  return v7;
}
