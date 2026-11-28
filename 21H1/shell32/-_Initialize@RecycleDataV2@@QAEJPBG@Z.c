/*
 * XREFs of ?_Initialize@RecycleDataV2@@QAEJPBG@Z @ 0x69C54572
 * Callers:
 *     ?_InitRecycleData@CRecycleBinBase@@IAEJPBG_KPAURecycleDataV2@@@Z @ 0x69C544EF (-_InitRecycleData@CRecycleBinBase@@IAEJPBG_KPAURecycleDataV2@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_InitRestorePathLength@RecycleDataV2@@AAEXXZ @ 0x69C5454B (-_InitRestorePathLength@RecycleDataV2@@AAEXXZ.c)
 */

int __thiscall RecycleDataV2::_Initialize(PWSTR *this, const unsigned __int16 *lpszShortPath)
{
  DWORD LongPathNameW; // edi
  int v4; // esi
  DWORD v5; // eax
  RecycleDataV2 *v6; // edi
  PWSTR v7; // eax
  char **v8; // esi
  char *v10; // [esp-4h] [ebp-2Ch]
  LPWSTR lpszLongPath[4]; // [esp+14h] [ebp-14h] BYREF
  int v13; // [esp+24h] [ebp-4h]

  LongPathNameW = GetLongPathNameW(lpszShortPath, 0, 0);
  if ( LongPathNameW > 0x104 )
  {
    lpszLongPath[0] = 0;
    v13 = 0;
    v4 = _AllocArray<unsigned short,CTCoAllocPolicy>(LongPathNameW, lpszLongPath);
    if ( v4 >= 0 )
    {
      v5 = GetLongPathNameW(lpszShortPath, lpszLongPath[0], LongPathNameW);
      if ( v5 && v5 <= LongPathNameW )
      {
        v6 = (RecycleDataV2 *)this;
        v7 = this[7];
        this[7] = 0;
        CoTaskMemFree(v7);
        v4 = PathAllocCanonicalize(lpszLongPath[0], 1u, this + 7);
LABEL_8:
        v13 = 1;
        CoTaskMemFree(lpszLongPath[0]);
        goto LABEL_10;
      }
      v4 = -2147024774;
    }
    v6 = (RecycleDataV2 *)this;
    goto LABEL_8;
  }
  v8 = (char **)(this + 7);
  v10 = *v8;
  *v8 = 0;
  CoTaskMemFree(v10);
  v6 = (RecycleDataV2 *)this;
  v4 = _AllocStringWorker<CTCoAllocPolicy>(lpszShortPath, wcslen(lpszShortPath), (int)(lpszShortPath + 1), v8);
LABEL_10:
  if ( v4 >= 0 )
    RecycleDataV2::_InitRestorePathLength(v6);
  return v4;
}
