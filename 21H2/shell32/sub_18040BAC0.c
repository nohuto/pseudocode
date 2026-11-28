/*
 * XREFs of sub_18040BAC0 @ 0x18040BAC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18040F238 @ 0x18040F238 (sub_18040F238.c)
 *     sub_18040F3C0 @ 0x18040F3C0 (sub_18040F3C0.c)
 *     sub_1804104C0 @ 0x1804104C0 (sub_1804104C0.c)
 */

__int64 __fastcall sub_18040BAC0(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  int v9; // edi
  _BYTE v11[16]; // [rsp+30h] [rbp-48h] BYREF

  v9 = -2147024809;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064A670, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  *(_DWORD *)(a1 + 176) = 0;
  if ( a2 )
  {
    if ( a3 )
    {
      v9 = sub_1804104C0(a1, a2);
      if ( v9 >= 0 )
      {
        v9 = sub_18040F3C0();
        if ( v9 >= 0 )
        {
          sub_1800E7798(
            qword_180703200,
            (LPCWSTR)*(unsigned __int16 *)(a1 + 276),
            *(HWND *)(a1 + 104),
            (DLGPROC)sub_1803D84D0,
            a1 + 8);
          *a3 = *(_DWORD *)(a1 + 120);
          if ( a4 )
            *a4 = *(_DWORD *)(a1 + 124);
        }
        sub_18040F238(a1);
      }
    }
  }
  *a5 = *(_DWORD *)(a1 + 176);
  return (unsigned int)v9;
}
