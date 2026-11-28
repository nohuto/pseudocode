/*
 * XREFs of sub_18046AE34 @ 0x18046AE34
 * Callers:
 *     sub_18046A984 @ 0x18046A984 (sub_18046A984.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BA104 @ 0x1802BA104 (sub_1802BA104.c)
 *     sub_18046745C @ 0x18046745C (sub_18046745C.c)
 *     sub_18046A4B8 @ 0x18046A4B8 (sub_18046A4B8.c)
 *     sub_18046BF14 @ 0x18046BF14 (sub_18046BF14.c)
 */

__int64 __fastcall sub_18046AE34(__int64 a1, char a2)
{
  unsigned int v4; // ebx
  const WCHAR *v5; // rsi
  char v6; // al
  int v7; // ecx
  int (__fastcall ***v9)(_QWORD, const IID *, __int64 *); // [rsp+20h] [rbp-278h] BYREF
  _DWORD v10[148]; // [rsp+30h] [rbp-268h] BYREF

  v4 = 2555907;
  if ( !*(_DWORD *)(a1 + 180) )
  {
    v5 = (const WCHAR *)(a1 + 296);
    *(_DWORD *)(a1 + 180) = 1;
    if ( StrCmpICW((LPCWSTR)(a1 + 296), L"desktop.ini") )
    {
      if ( (a2 & 1) != 0 && *(_QWORD *)(a1 + 264) && (int)sub_18046A4B8(a1, v5, 0, (void **)&v9) >= 0 )
      {
        sub_1802BA104(v9, v10);
        if ( (unsigned int)sub_18046745C(*(LPCWSTR *)(a1 + 264), v5, (__int64)v10) )
        {
          v4 = 2555908;
        }
        else
        {
          v6 = sub_18046BF14(a1);
          v7 = 2555907;
          if ( v6 )
            v7 = 2555908;
          v4 = v7;
        }
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v9)[2])(v9);
      }
    }
  }
  return v4;
}
