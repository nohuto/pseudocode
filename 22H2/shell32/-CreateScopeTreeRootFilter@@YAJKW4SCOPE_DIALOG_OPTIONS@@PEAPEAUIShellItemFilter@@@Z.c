/*
 * XREFs of ?CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z @ 0x180225D2C
 * Callers:
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x180229240 (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?Initialize@CScopeTreeRootFilter@@QEAAJXZ @ 0x180226258 (-Initialize@CScopeTreeRootFilter@@QEAAJXZ.c)
 *     ?Release@CScopeTreeRootFilter@@UEAAKXZ @ 0x180227110 (-Release@CScopeTreeRootFilter@@UEAAKXZ.c)
 */

__int64 __fastcall CreateScopeTreeRootFilter(int a1, int a2, void **a3)
{
  CScopeTreeRootFilter *v6; // rax
  CScopeTreeRootFilter *v7; // rbx
  HRESULT v8; // edi

  *a3 = 0LL;
  v6 = (CScopeTreeRootFilter *)operator new(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 3) = 0LL;
    *(_QWORD *)v6 = &CScopeTreeRootFilter::`vftable';
    *((_DWORD *)v6 + 2) = 1;
    *((_DWORD *)v6 + 3) = a1;
    *((_DWORD *)v6 + 4) = a2;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = CScopeTreeRootFilter::Initialize(v7);
    if ( v8 >= 0 )
      v8 = QISearch(v7, &stru_1805CEFF0, &GUID_2659b475_eeb8_48b7_8f07_b378810f48cf, a3);
    CScopeTreeRootFilter::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
