/*
 * XREFs of ?CloseDW@CToolBand@@UEAAJK@Z @ 0x180564190
 * Callers:
 *     ?CloseDW@CISFBand@@UEAAJK@Z @ 0x180552C70 (-CloseDW@CISFBand@@UEAAJK@Z.c)
 *     ?CloseDW@CMenuBand@@UEAAJK@Z @ 0x18055B1F0 (-CloseDW@CMenuBand@@UEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CToolBand::CloseDW(CToolBand *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 7);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 7) = 0LL;
  }
  return 0LL;
}
