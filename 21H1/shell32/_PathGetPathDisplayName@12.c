/*
 * XREFs of _PathGetPathDisplayName@12 @ 0x69AAC0A0
 * Callers:
 *     ?_GetDisplayName@CMtPtRemote@@AAEJPAGK@Z @ 0x69C5267A (-_GetDisplayName@CMtPtRemote@@AAEJPAGK@Z.c)
 *     ?IShellItem2_GetInfoTip@@YGJPAUIShellItem2@@PAGK@Z @ 0x69C737AF (-IShellItem2_GetInfoTip@@YGJPAUIShellItem2@@PAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _PathGetPathDisplayNameAlloc@8 @ 0x69AAC0E1 (_PathGetPathDisplayNameAlloc@8.c)
 */

int __stdcall PathGetPathDisplayName(int a1, char *a2, int a3)
{
  int PathDisplayNameAlloc; // esi
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v6; // [esp+4h] [ebp-8h]
  unsigned __int16 *pv; // [esp+8h] [ebp-4h]

  *(_WORD *)a2 = 0;
  PathDisplayNameAlloc = PathGetPathDisplayNameAlloc();
  if ( PathDisplayNameAlloc >= 0 )
  {
    PathDisplayNameAlloc = StringCchCopyW(a3, a2, pv, v5, v6);
    CoTaskMemFree(pv);
  }
  return PathDisplayNameAlloc;
}
