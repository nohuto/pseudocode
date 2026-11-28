/*
 * XREFs of _CAutoPlaySite_CreateInstance@12 @ 0x69B53930
 * Callers:
 *     ?InvokeVerb@CAutoplayHandler@@UAGJPBGKH@Z @ 0x69B502B0 (-InvokeVerb@CAutoplayHandler@@UAGJPBGKH@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CAutoPlaySite@@UAGKXZ @ 0x69B50900 (-Release@CAutoPlaySite@@UAGKXZ.c)
 */

int __thiscall CAutoPlaySite_CreateInstance(const WCHAR *this, void **ppv)
{
  HANDLE ProcessHeap; // eax
  LPVOID v4; // esi
  const WCHAR *v5; // ecx
  __int16 v6; // ax
  int v7; // edi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-24h]
  _BYTE v11[12]; // [esp+Ch] [ebp-14h] BYREF
  const WCHAR *v12; // [esp+18h] [ebp-8h]
  int v13; // [esp+1Ch] [ebp-4h]

  LODWORD(v10) = 16;
  v13 = 0;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v4 = &CAutoPlaySite::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v4 + 1) = &CAutoPlaySite::`vftable'{for `ICreatingProcess'};
  *((_DWORD *)v4 + 2) = 1;
  *((_DWORD *)v4 + 3) = 0;
  if ( !this )
    goto LABEL_6;
  v5 = this;
  v12 = this + 1;
  do
    v6 = *v5++;
  while ( v6 != (_WORD)v13 );
  v7 = _AllocStringWorker<CTCoAllocPolicy>(this, v5 - v12, v5 - v12, (char **)v4 + 3);
  if ( v7 >= 0 )
LABEL_6:
    v7 = QISearch(v4, &`CAutoPlaySite::QueryInterface'::`2'::qit, &_GUID_00000000_0000_0000_c000_000000000046, ppv);
  CAutoPlaySite::Release((CAutoPlaySite *)v4);
  return v7;
}
