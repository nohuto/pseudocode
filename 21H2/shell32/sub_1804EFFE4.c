/*
 * XREFs of sub_1804EFFE4 @ 0x1804EFFE4
 * Callers:
 *     sub_1804F0910 @ 0x1804F0910 (sub_1804F0910.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804EFFE4(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // r14d
  HINSTANCE v6; // rsi
  const WCHAR *v7; // rdx
  const WCHAR *v8; // rdi
  __int64 v9; // r15
  HINSTANCE v10; // rcx
  __int16 ClassInfo; // ax
  tagWNDCLASSEXW wcx; // [rsp+20h] [rbp-D8h] BYREF
  tagWNDCLASSEXW v14; // [rsp+70h] [rbp-88h] BYREF

  v5 = 0;
  if ( !*(_WORD *)(a2 + 108) )
  {
    EnterCriticalSection(&stru_180703250);
    if ( !*(_WORD *)(a2 + 108) )
    {
      v6 = qword_1807031F8;
      v7 = *(const WCHAR **)(a2 + 80);
      if ( v7 )
      {
        v8 = *(const WCHAR **)(a2 + 64);
        v9 = *(_QWORD *)(a2 + 8);
        wcx.cbSize = 80;
        if ( !GetClassInfoExW(0LL, v7, &wcx) && !GetClassInfoExW(qword_1807031F8, *(LPCWSTR *)(a2 + 80), &wcx) )
        {
          v5 = 1;
          goto LABEL_15;
        }
        *(tagWNDCLASSEXW *)a2 = wcx;
        *(_QWORD *)(a2 + 88) = *(_QWORD *)(a2 + 8);
        *(_QWORD *)(a2 + 64) = v8;
        *(_QWORD *)(a2 + 8) = v9;
      }
      else
      {
        v10 = 0LL;
        if ( !*(_DWORD *)(a2 + 104) )
          v10 = qword_1807031F8;
        *(_QWORD *)(a2 + 40) = LoadCursorW(v10, *(LPCWSTR *)(a2 + 96));
        v8 = *(const WCHAR **)(a2 + 64);
      }
      *(_QWORD *)(a2 + 24) = v6;
      *(_DWORD *)(a2 + 4) &= ~0x4000u;
      if ( !v8 )
      {
        v8 = (const WCHAR *)(a2 + 110);
        wsprintfW((LPWSTR)(a2 + 110), L"ATL:%p", a2);
        *(_QWORD *)(a2 + 64) = a2 + 110;
        v6 = *(HINSTANCE *)(a2 + 24);
      }
      v14 = *(tagWNDCLASSEXW *)a2;
      ClassInfo = GetClassInfoExW(v6, v8, &v14);
      *(_WORD *)(a2 + 108) = ClassInfo;
      if ( !ClassInfo )
        *(_WORD *)(a2 + 108) = RegisterClassExW((const WNDCLASSEXW *)a2);
    }
LABEL_15:
    LeaveCriticalSection(&stru_180703250);
  }
  if ( v5 )
    return 0LL;
  if ( *(_QWORD *)(a2 + 80) )
    *a3 = *(_QWORD *)(a2 + 88);
  return *(unsigned __int16 *)(a2 + 108);
}
