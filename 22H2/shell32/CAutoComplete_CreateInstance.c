/*
 * XREFs of CAutoComplete_CreateInstance @ 0x1800F5860
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1830 (-QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1800F5820 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     ??0CAutoComplete@@QEAA@XZ @ 0x1800F58D4 (--0CAutoComplete@@QEAA@XZ.c)
 */

__int64 __fastcall CAutoComplete_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  CAutoComplete *v5; // rax
  CAutoComplete *v6; // rbx
  unsigned int Interface; // edi

  *a3 = 0LL;
  v5 = (CAutoComplete *)operator new(0x5C0uLL);
  if ( v5 )
    v6 = CAutoComplete::CAutoComplete(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    Interface = CAutoComplete::QueryInterface(v6, a2, a3);
    CAutoComplete::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
