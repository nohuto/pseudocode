/*
 * XREFs of ?_IsSubStreamWarningRequired@@YGHPBGPAGI@Z @ 0x69C192EE
 * Callers:
 *     ?GetResourceDescription@CFSItemResources@@UAGJPBUSHELL_ITEM_RESOURCE@@PAPAG@Z @ 0x69C141B0 (-GetResourceDescription@CFSItemResources@@UAGJPBUSHELL_ITEM_RESOURCE@@PAPAG@Z.c)
 *     ?_CheckForStreamLoss@CFSTransfer@@AAEJPAX0@Z @ 0x69C16D36 (-_CheckForStreamLoss@CFSTransfer@@AAEJPAX0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

BOOL __userpurge _IsSubStreamWarningRequired@<eax>(
        WCHAR *a1@<edx>,
        int a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int v7; // esi
  LPCWSTR v8; // ecx
  UINT v10; // eax
  PWSTR v11; // eax
  unsigned int v13; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-10h]
  LPCWSTR v15; // [esp+Ch] [ebp-8h]

  v7 = 0;
  *a1 = 0;
  while ( 1 )
  {
    v8 = (&off_69829F94)[2 * v7];
    v15 = v8 + 1;
    while ( *v8++ )
      ;
    if ( !StrCmpNICW((&off_69829F94)[2 * v7], (LPCWSTR)a2, v8 - v15) )
      break;
    if ( (unsigned int)++v7 >= 7 )
      goto LABEL_9;
  }
  v10 = *(&dword_69829F98 + 2 * v7);
  if ( v10 )
    LoadStringW(g_hinst, v10, a1, 128);
LABEL_9:
  if ( v7 == 7 )
  {
    if ( *(_WORD *)a2 )
    {
      if ( *(_WORD *)(a2 + 2) != 5 )
      {
        StringCchCopyW(128, (char *)a1, (unsigned __int16 *)a2, v13, v14);
        v11 = StrChrW(a1, 0x24u);
        if ( v11 )
          *v11 = 0;
      }
    }
  }
  return *a1 != 0;
}
