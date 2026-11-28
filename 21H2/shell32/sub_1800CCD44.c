/*
 * XREFs of sub_1800CCD44 @ 0x1800CCD44
 * Callers:
 *     sub_1800CC240 @ 0x1800CC240 (sub_1800CC240.c)
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 */

int __fastcall sub_1800CCD44(__int64 a1)
{
  __int64 v2; // rax

  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) &= ~0x40u;
  if ( SHRestricted(REST_NOWEBVIEW) )
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) &= ~0x2000u;
  if ( SHRestricted(REST_CLASSICSHELL) )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) |= 0x80u;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) &= ~0x20u;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) &= ~0x2000u;
  }
  if ( SHRestricted(REST_DONTSHOWSUPERHIDDEN) )
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) &= ~0x8000u;
  if ( SHRestricted(REST_SEPARATEDESKTOPPROCESS) )
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) |= 1u;
  if ( SHRestricted(REST_NONETCRAWL) )
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) &= ~0x10000u;
  LODWORD(v2) = SHRestricted(REST_NOSTARTPAGE);
  if ( (_DWORD)v2 )
  {
    v2 = *(_QWORD *)(a1 + 8);
    *(_DWORD *)(v2 + 32) &= ~4u;
  }
  return v2;
}
