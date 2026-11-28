/*
 * XREFs of CMenuBand_CreateInstance @ 0x1800B8F10
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B91B0 (-QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CMenuBand@@QEAA@XZ @ 0x1800B949C (--0CMenuBand@@QEAA@XZ.c)
 *     ?Release@CToolBand@@UEAAKXZ @ 0x1800C9D70 (-Release@CToolBand@@UEAAKXZ.c)
 */

__int64 __fastcall CMenuBand_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  CMenuBand *v6; // rax
  CMenuBand *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CMenuBand *)operator new(0x160uLL);
  if ( v6 )
    v7 = CMenuBand::CMenuBand(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CMenuBand::QueryInterface(v7, a2, a3);
    CToolBand::Release(v7);
  }
  return Interface;
}
