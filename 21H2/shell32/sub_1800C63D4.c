/*
 * XREFs of sub_1800C63D4 @ 0x1800C63D4
 * Callers:
 *     sub_1800C4778 @ 0x1800C4778 (sub_1800C4778.c)
 *     sub_18058D4B8 @ 0x18058D4B8 (sub_18058D4B8.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800C81F4 @ 0x1800C81F4 (sub_1800C81F4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C63D4(char a1, LPVOID *a2)
{
  signed int v4; // ebx
  HANDLE FileW; // rax
  LPVOID v7; // rcx
  LPVOID ppv; // [rsp+40h] [rbp-238h] BYREF
  WCHAR FileName[264]; // [rsp+50h] [rbp-228h] BYREF

  *a2 = 0LL;
  v4 = sub_1800C81F4(FileName);
  if ( v4 >= 0 )
  {
    if ( a1 )
    {
      FileW = CreateFileW(FileName, 0x40000000u, 0, 0LL, 2u, 2u, 0LL);
      if ( FileW == (HANDLE)-1LL )
        v4 = sub_1800B4744();
      else
        CloseHandle(FileW);
    }
    if ( v4 >= 0 )
    {
      v4 = CoCreateInstance(&stru_180624AB0, 0LL, 1u, &stru_1806214B8, &ppv);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, FileName, 0LL);
        if ( v4 >= 0 )
        {
          v7 = ppv;
          *a2 = ppv;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 8LL))(v7);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v4;
}
