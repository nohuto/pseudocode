/*
 * XREFs of ?IsPPIEdition@CMachine@@QEAAHXZ @ 0x14000732C
 * Callers:
 *     ?AsyncLogoff@@YAKK@Z @ 0x1400071A8 (-AsyncLogoff@@YAKK@Z.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x14007E9AC (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMachine::IsPPIEdition(CMachine *this)
{
  int *v1; // rdi
  unsigned int v2; // ebx
  int v3; // eax

  v1 = (int *)((char *)this + 96);
  v2 = 0;
  v3 = *((_DWORD *)this + 24);
  if ( !v3 )
  {
    GetProductInfo(0xAu, 0, 0, 0, (PDWORD)this + 24);
    v3 = *v1;
  }
  LOBYTE(v2) = v3 == 119;
  return v2;
}
