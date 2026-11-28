/*
 * XREFs of ?HasAlpha@DIBSectionUtil@@SGHIIPBUtagRGBQUAD@@@Z @ 0x69AA0D30
 * Callers:
 *     ?SimulateDocIcon@@YGPAUHICON__@@PAUIImageList2@@PAU1@HH@Z @ 0x69AA0EC8 (-SimulateDocIcon@@YGPAUHICON__@@PAUIImageList2@@PAU1@HH@Z.c)
 *     ?HasPartialAlpha@DIBSectionUtil@@SGHIIPBUtagRGBQUAD@@@Z @ 0x69CB0C25 (-HasPartialAlpha@DIBSectionUtil@@SGHIIPBUtagRGBQUAD@@@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

BOOL __userpurge DIBSectionUtil::HasAlpha@<eax>(
        unsigned int a1@<edx>,
        unsigned int a2@<ecx>,
        unsigned int a3,
        unsigned int a4,
        const struct tagRGBQUAD *a5)
{
  BOOL v5; // esi
  unsigned int v6; // ecx
  _BYTE *v7; // eax
  unsigned int v9; // [esp+4h] [ebp-4h] BYREF

  v5 = 0;
  if ( ULongLongToULong(a1 * (unsigned __int64)a2, &v9) >= 0 )
  {
    v6 = 0;
    if ( v9 )
    {
      v7 = (_BYTE *)(a3 + 3);
      do
      {
        if ( v5 )
          break;
        v5 = *v7 != 0;
        ++v6;
        v7 += 4;
      }
      while ( v6 < v9 );
    }
  }
  return v5;
}
