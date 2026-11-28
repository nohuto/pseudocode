/*
 * XREFs of sub_180504828 @ 0x180504828
 * Callers:
 *     sub_1800A8640 @ 0x1800A8640 (sub_1800A8640.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180504828(__int64 a1, _OWORD *a2)
{
  __int64 v2; // rsi
  HRESULT v4; // edi
  char v5; // bl
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  LPVOID ppv; // [rsp+38h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 )
  {
    v4 = 0;
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(a1 + 80));
    v5 = *(_BYTE *)(v2 + 56);
    *(_BYTE *)(v2 + 56) = 1;
    *(_OWORD *)(v2 + 40) = *a2;
    LeaveCriticalSection((LPCRITICAL_SECTION)v2);
    if ( !v5 )
    {
      v4 = CoCreateInstance(&stru_180620918, 0LL, 3u, &stru_180620928, &ppv);
      if ( v4 >= 0 )
      {
        v6 = sub_180114470(0x48uLL);
        v7 = v6;
        if ( v6 )
        {
          v6[11] = 0;
          v6[12] = 0;
          *((_QWORD *)v6 + 7) = 0LL;
          v6[16] = 0;
          v6[10] = 1;
          *(_QWORD *)v6 = off_1805F16D0;
          *((_QWORD *)v6 + 1) = off_1805D9C20;
          *((_QWORD *)v6 + 2) = off_1805D9CE8;
          *((_QWORD *)v6 + 3) = off_1805D9CC8;
          *((_QWORD *)v6 + 4) = off_1805D9C00;
        }
        else
        {
          v7 = 0LL;
        }
        if ( v7 )
        {
          v4 = (*(__int64 (__fastcall **)(LPVOID, _DWORD *, void *, __int64, _DWORD))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 v7,
                 &unk_180672420,
                 -1LL,
                 0);
          (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
        }
        else
        {
          v4 = -2147024882;
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
