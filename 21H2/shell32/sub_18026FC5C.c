/*
 * XREFs of sub_18026FC5C @ 0x18026FC5C
 * Callers:
 *     sub_180270E54 @ 0x180270E54 (sub_180270E54.c)
 *     sub_1802801B4 @ 0x1802801B4 (sub_1802801B4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180269840 @ 0x180269840 (sub_180269840.c)
 *     sub_180539EB8 @ 0x180539EB8 (sub_180539EB8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18026FC5C(const WCHAR *a1, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  HRESULT v6; // ebx
  DWORD CurrentThreadId; // eax
  unsigned __int16 KeyboardLayout; // ax
  int v9; // eax
  WCHAR *v10; // rax
  int v11; // r8d
  int v12; // r9d
  __int128 v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h]
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Name[88]; // [rsp+50h] [rbp-B0h] BYREF

  v5 = (int)a1;
  *a3 = 0LL;
  v6 = -2147467259;
  if ( (unsigned int)sub_180269840(a1) )
  {
    ppv = 0LL;
    v6 = PSCreateMemoryPropertyStore(&stru_180620348, &ppv);
    if ( v6 >= 0 )
    {
      *(_QWORD *)&v14 = 31LL;
      v15 = 0LL;
      *((_QWORD *)&v14 + 1) = a2;
      v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int128 *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             L"searchTerms",
             &v14);
      if ( v6 >= 0 )
      {
        v15 = 0LL;
        *(_QWORD *)&v14 = 31LL;
        *((_QWORD *)&v14 + 1) = L"UTF-8";
        v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int128 *))(*(_QWORD *)ppv + 32LL))(
               ppv,
               L"inputEncoding",
               &v14);
        if ( v6 >= 0 )
        {
          v15 = 0LL;
          *(_QWORD *)&v14 = 31LL;
          *((_QWORD *)&v14 + 1) = L"UTF-8";
          v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int128 *))(*(_QWORD *)ppv + 32LL))(
                 ppv,
                 L"outputEncoding",
                 &v14);
          if ( v6 >= 0 )
          {
            CurrentThreadId = GetCurrentThreadId();
            KeyboardLayout = (unsigned __int16)GetKeyboardLayout(CurrentThreadId);
            v9 = LCIDToLocaleName(KeyboardLayout, Name, 85, 0);
            v14 = 0LL;
            LOWORD(v14) = 31;
            v15 = 0LL;
            if ( v9 )
              v10 = Name;
            else
              v10 = (WCHAR *)L"*";
            *((_QWORD *)&v14 + 1) = v10;
            v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int128 *))(*(_QWORD *)ppv + 32LL))(
                   ppv,
                   L"language",
                   &v14);
            if ( v6 >= 0 )
            {
              v14 = 0LL;
              v15 = 0LL;
              LOWORD(v14) = 19;
              DWORD2(v14) = 1;
              v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int128 *))(*(_QWORD *)ppv + 32LL))(
                     ppv,
                     L"startIndex",
                     &v14);
              if ( v6 >= 0 )
              {
                v14 = 0LL;
                v15 = 0LL;
                LOWORD(v14) = 19;
                DWORD2(v14) = 1;
                v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int128 *))(*(_QWORD *)ppv + 32LL))(
                       ppv,
                       L"startPage",
                       &v14);
                if ( v6 >= 0 )
                {
                  v14 = 0LL;
                  v15 = 0LL;
                  LOWORD(v14) = 19;
                  DWORD2(v14) = 10;
                  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int128 *))(*(_QWORD *)ppv + 32LL))(
                         ppv,
                         L"count",
                         &v14);
                  if ( v6 >= 0 )
                    v6 = sub_180539EB8(v5, (_DWORD)ppv, v11, v12, (__int64)a3);
                }
              }
            }
          }
        }
      }
    }
    sub_1800056F0((__int64 *)&ppv);
  }
  return (unsigned int)v6;
}
