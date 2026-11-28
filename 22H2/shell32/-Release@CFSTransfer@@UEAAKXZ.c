/*
 * XREFs of ?Release@CFSTransfer@@UEAAKXZ @ 0x180465E30
 * Callers:
 *     ?Release@CFSTransfer@@W7EAAKXZ @ 0x18015B250 (-Release@CFSTransfer@@W7EAAKXZ.c)
 *     ?Release@CFSTransfer@@WBA@EAAKXZ @ 0x18015B260 (-Release@CFSTransfer@@WBA@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WBI@EAAKXZ @ 0x18015B270 (-Release@CFSTransfer@@WBI@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WCA@EAAKXZ @ 0x18015B280 (-Release@CFSTransfer@@WCA@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WCI@EAAKXZ @ 0x18015B290 (-Release@CFSTransfer@@WCI@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WDA@EAAKXZ @ 0x18015B2A0 (-Release@CFSTransfer@@WDA@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WDI@EAAKXZ @ 0x18015B2B0 (-Release@CFSTransfer@@WDI@EAAKXZ.c)
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18046C6A4 (-s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECFSTransfer@@EEAAPEAXI@Z @ 0x180461A10 (--_ECFSTransfer@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFSTransfer::Release(CFSTransfer *this)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = (*((_DWORD *)this + 16))-- == 1;
  v2 = *((_DWORD *)this + 16);
  if ( v1 )
    CFSTransfer::`vector deleting destructor'(this, 1);
  return v2;
}
