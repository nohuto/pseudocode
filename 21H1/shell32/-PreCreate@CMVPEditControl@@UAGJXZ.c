/*
 * XREFs of ?PreCreate@CMVPEditControl@@UAGJXZ @ 0x69B3A280
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?CopyFrom@MVPTOKENDATA@@QAEJPBU1@@Z @ 0x69B390AE (-CopyFrom@MVPTOKENDATA@@QAEJPBU1@@Z.c)
 *     ?Release@CMVPToken@@UAGKXZ @ 0x69B3A770 (-Release@CMVPToken@@UAGKXZ.c)
 *     ?_CanShowMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3A9FB (-_CanShowMCComplete@CMVPEditControl@@AAEJXZ.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AAEJPAU_charrange@@H@Z @ 0x69B3B9D1 (-_GetCurrentSegmentRange@CMVPEditControl@@AAEJPAU_charrange@@H@Z.c)
 *     ?_GetEndOfTokenString@CMVPEditControl@@AAEXPBGJJPAJ1PAG@Z @ 0x69B3BB83 (-_GetEndOfTokenString@CMVPEditControl@@AAEXPBGJJPAJ1PAG@Z.c)
 *     ?_GetNextSegment@CMVPEditControl@@AAEHPBGPAU_charrange@@@Z @ 0x69B3BD18 (-_GetNextSegment@CMVPEditControl@@AAEHPBGPAU_charrange@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AAEJXZ @ 0x69B3E7EE (-_UpdateCurrentText@CMVPEditControl@@AAEJXZ.c)
 */

int __stdcall CMVPEditControl::PreCreate(CMVPEditControl *this)
{
  CMVPEditControl *v1; // ebx
  int result; // eax
  int v3; // ecx
  LONG v4; // eax
  PWSTR v5; // ebx
  int v6; // ecx
  void (__thiscall *v7)(_DWORD, _DWORD, LPVOID, int); // ecx
  const WCHAR *v8; // esi
  int v9; // eax
  void (__thiscall *v10)(_DWORD, _DWORD, PWSTR, int); // ecx
  size_t v11; // [esp+2Ch] [ebp-7Ch]
  struct _charrange v12; // [esp+40h] [ebp-68h] BYREF
  int v13; // [esp+48h] [ebp-60h]
  struct _charrange v14; // [esp+4Ch] [ebp-5Ch] BYREF
  LPVOID pv[5]; // [esp+54h] [ebp-54h] BYREF
  PWSTR psz; // [esp+68h] [ebp-40h] BYREF
  _DWORD v17[6]; // [esp+6Ch] [ebp-3Ch] BYREF
  void *v18; // [esp+84h] [ebp-24h]

  v1 = (CMVPEditControl *)((char *)this - 204);
  result = CMVPEditControl::_CanShowMCComplete((CMVPEditControl *)((char *)this - 204));
  v13 = result;
  if ( !result )
  {
    v3 = *((_DWORD *)this + 17);
    *((_BYTE *)this + 264) |= 2u;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 32))(*(_DWORD *)(*(_DWORD *)v3 + 32), v3);
    v4 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 8) + 16))(
           *(_DWORD *)(**((_DWORD **)this + 8) + 16),
           *((_DWORD *)this + 8));
    psz = 0;
    v12.cpMin = v4;
    if ( v4 > 0 )
    {
      v5 = psz;
      do
      {
        LODWORD(v11) = 56;
        memset(v17, 0, v11);
        v6 = *((_DWORD *)this + 8);
        v17[0] = 56;
        if ( (*(int (__thiscall **)(_DWORD, int, PWSTR, _DWORD *, int))(*(_DWORD *)v6 + 24))(
               *(_DWORD *)(*(_DWORD *)v6 + 24),
               v6,
               v5,
               v17,
               1) >= 0 )
        {
          if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, PWSTR *))v18)(
                 **(_DWORD **)v18,
                 v18,
                 &_GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
                 &psz) >= 0 )
          {
            if ( MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)pv, (const struct MVPTOKENDATA *)(psz + 6)) >= 0 )
            {
              v7 = *(void (__thiscall **)(_DWORD, _DWORD, LPVOID, int))(**((_DWORD **)this + 17) + 28);
              v7(v7, *((_DWORD *)this + 17), pv[0], 1);
              CoTaskMemFree(pv[0]);
              CoTaskMemFree(pv[1]);
            }
            CMVPToken::Release((CMVPToken *)psz);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
        }
        v5 = (PWSTR)((char *)v5 + 1);
      }
      while ( (int)v5 < v12.cpMin );
      v1 = (CMVPEditControl *)((char *)this - 204);
    }
    CMVPEditControl::_UpdateCurrentText(v1);
    CMVPEditControl::_GetCurrentSegmentRange(v1, &v14, 0);
    v8 = (const WCHAR *)*((_DWORD *)this + 53);
    v9 = lstrlenW(v8);
    v12.cpMin = 0;
    CMVPEditControl::_GetEndOfTokenString(v1, v8, 0, v9 + 1, &v12.cpMax, 0, 0);
    do
    {
      if ( v12.cpMin < v12.cpMax
        && (v14.cpMin < v12.cpMin || v14.cpMax > v12.cpMax)
        && _AllocStringWorker<CTLocalAllocPolicy>(
             (unsigned __int16 *)(*((_DWORD *)this + 53) + 2 * v12.cpMin),
             v12.cpMax - v12.cpMin,
             1,
             &psz) >= 0 )
      {
        StrTrimW(psz, L" \t");
        v10 = *(void (__thiscall **)(_DWORD, _DWORD, PWSTR, int))(**((_DWORD **)this + 17) + 28);
        v10(v10, *((_DWORD *)this + 17), psz, 1);
        LocalFree(psz);
      }
    }
    while ( CMVPEditControl::_GetNextSegment(v1, *((LPCWSTR *)this + 53), &v12) );
    return v13;
  }
  return result;
}
