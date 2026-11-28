/*
 * XREFs of ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x18036A3D0
 * Callers:
 *     ?Initialize@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180369D90 (-Initialize@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x18036C748 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     IsProgramAccessEnabled @ 0x180013080 (IsProgramAccessEnabled.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180042118 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayHandler::InitializeLegacy(CAutoplayHandler *this, char a2)
{
  int v3; // ebx
  UINT v4; // r12d
  _WORD *v5; // rcx
  __int64 v6; // rax
  _WORD *v7; // rdx
  __int64 i; // r9
  __int16 v9; // r10
  __int64 v10; // rbx
  const unsigned __int16 **v11; // r14
  const unsigned __int16 *v12; // rcx
  __int64 v13; // rax
  unsigned __int16 *v14; // rdx
  __int64 j; // r9
  unsigned __int16 v16; // r10
  __int64 v17; // r15
  _WORD *v18; // rcx
  __int64 v19; // rax
  _WORD *v20; // rdx
  __int64 k; // r9
  __int16 v22; // r10
  __int64 v23; // rbx
  __int64 v24; // rdx
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v29; // [rsp+28h] [rbp-79h]
  LPVOID pv; // [rsp+38h] [rbp-69h] BYREF
  void *v31; // [rsp+40h] [rbp-61h] BYREF
  WCHAR Buffer[64]; // [rsp+48h] [rbp-59h] BYREF

  v3 = -2147024809;
  if ( (a2 & 2) != 0 )
  {
    v4 = 17425;
    *((_QWORD *)this + 2) = 0LL;
    if ( !is_mul_ok(0x17uLL, 2uLL) )
      return (unsigned int)-2147024362;
    v5 = CoTaskMemAlloc(0x2EuLL);
    *((_QWORD *)this + 2) = v5;
    if ( !v5 )
      return (unsigned int)-2147024882;
    v6 = 23LL;
    v7 = v5;
    for ( i = 0LL; --v6; ++i )
    {
      v9 = *(_WORD *)((char *)v7 + (char *)L"MSLegacyAudioCDHandler" - (char *)v5);
      if ( !v9 )
        break;
      *v7++ = v9;
    }
    *v7 = 0;
    v10 = 23 - i;
    if ( (unsigned __int64)(23 - i) > 1 && (unsigned __int64)(2 * v10) > 2 )
      memset_0(&v5[i + 1], 0, 2 * v10 - 2);
    v11 = (const unsigned __int16 **)((char *)this + 48);
    *((_QWORD *)this + 6) = 0LL;
    if ( is_mul_ok(8uLL, 2uLL) )
    {
      v12 = (const unsigned __int16 *)CoTaskMemAlloc(0x10uLL);
      *v11 = v12;
      if ( v12 )
      {
        v3 = 0;
        v13 = 8LL;
        v14 = (unsigned __int16 *)v12;
        for ( j = 0LL; --v13; ++j )
        {
          v16 = *(unsigned __int16 *)((char *)v14 + (char *)L"AudioCD" - (char *)v12);
          if ( !v16 )
            break;
          *v14++ = v16;
        }
        *v14 = 0;
        v17 = 8 - j;
        if ( (unsigned __int64)(8 - j) > 1 && (unsigned __int64)(2 * v17) > 2 )
          memset_0((void *)&v12[j + 1], 0, 2 * v17 - 2);
      }
      else
      {
        v3 = -2147024882;
      }
    }
    else
    {
      v3 = -2147024362;
    }
  }
  else
  {
    if ( (a2 & 4) == 0 )
      return (unsigned int)v3;
    v4 = 17426;
    *((_QWORD *)this + 2) = 0LL;
    if ( !is_mul_ok(0x13uLL, 2uLL) )
      return (unsigned int)-2147024362;
    v18 = CoTaskMemAlloc(0x26uLL);
    *((_QWORD *)this + 2) = v18;
    if ( !v18 )
      return (unsigned int)-2147024882;
    v19 = 19LL;
    v20 = v18;
    for ( k = 0LL; --v19; ++k )
    {
      v22 = *(_WORD *)((char *)v20 + (char *)L"MSLegacyDVDHandler" - (char *)v18);
      if ( !v22 )
        break;
      *v20++ = v22;
    }
    *v20 = 0;
    v23 = 19 - k;
    if ( (unsigned __int64)(19 - k) > 1 && (unsigned __int64)(2 * v23) > 2 )
      memset_0(&v18[k + 1], 0, 2 * v23 - 2);
    v11 = (const unsigned __int16 **)((char *)this + 48);
    v3 = _AllocStringWorker<CTCoAllocPolicy>((__int64)v18, (__int64)v20, L"DVD", 3uLL, v29, (char **)this + 6);
  }
  if ( v3 >= 0 )
  {
    v31 = 0LL;
    v3 = AssocElemCreateForClass(&CLSID_AssocProgidElement, *v11, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v31);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v31 + 24LL))(
             v31,
             33619975LL,
             0LL,
             &pv);
      if ( v3 >= 0 )
      {
        if ( (unsigned int)IsProgramAccessEnabled((LPCWSTR)pv) )
        {
          if ( LoadStringW(g_hinst, v4, Buffer, 64) )
          {
            v25 = -1LL;
            do
              ++v25;
            while ( Buffer[v25] );
            v3 = _AllocStringWorker<CTCoAllocPolicy>((__int64)Buffer, v24, Buffer, v25, v29, (char **)this + 3);
          }
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v31 + 24LL))(
                   v31,
                   35061768LL,
                   0LL,
                   (char *)this + 32);
            if ( v3 >= 0 )
            {
              *((_DWORD *)this + 52) = 0;
              v3 = _AllocStringWorker<CTCoAllocPolicy>(v27, v26, &pszStart, 0LL, v29, (char **)this + 16);
              if ( v3 >= 0 )
              {
                v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v31 + 24LL))(
                       v31,
                       33619975LL,
                       0LL,
                       (char *)this + 40);
                if ( v3 >= 0 )
                {
                  v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v31 + 24LL))(
                         v31,
                         34013184LL,
                         0LL,
                         (char *)this + 64);
                  if ( v3 >= 0 )
                    v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v31 + 24LL))(
                           v31,
                           34013195LL,
                           0LL,
                           (char *)this + 56);
                }
              }
            }
          }
        }
        else
        {
          v3 = -2147024891;
        }
        CoTaskMemFree(pv);
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v31);
  }
  return (unsigned int)v3;
}
