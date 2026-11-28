/*
 * XREFs of _PathCleanupSpecEx@8 @ 0x69A7D6CF
 * Callers:
 *     ?_BuildLinkName@@YGXPAGIPBG1H@Z @ 0x69A73BE4 (-_BuildLinkName@@YGXPAGIPBG1H@Z.c)
 *     ?_GetNewLinkInfo@@YGHPBG00PAGIPAHI@Z @ 0x69A73F23 (-_GetNewLinkInfo@@YGHPBG00PAGIPAHI@Z.c)
 * Callees:
 *     _PathCleanupSpec@8 @ 0x69976DD4 (_PathCleanupSpec@8.c)
 *     _PathTruncateKeepExtension@12 @ 0x69A7DFF0 (_PathTruncateKeepExtension@12.c)
 */

int __fastcall PathCleanupSpecEx(int a1, int a2)
{
  int v4; // ecx
  int v5; // esi
  const WCHAR *v7; // [esp+0h] [ebp-Ch]
  WCHAR *v8; // [esp+4h] [ebp-8h]

  v5 = PathCleanupSpec(v7, v8);
  if ( (v5 & 0x80000008) != 0 && a1 && PathTruncateKeepExtension(a1, a2, v4) )
    return v5 & 0x7FFFFFF3 | 4;
  return v5;
}
