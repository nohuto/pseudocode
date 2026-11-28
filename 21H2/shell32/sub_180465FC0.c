/*
 * XREFs of sub_180465FC0 @ 0x180465FC0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804679A0 @ 0x1804679A0 (sub_1804679A0.c)
 *     sub_18046C8F0 @ 0x18046C8F0 (sub_18046C8F0.c)
 */

__int64 __fastcall sub_180465FC0(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  char v6; // di
  _DWORD *v7; // rdx
  char v8; // al
  int v9; // r8d
  LPCVOID dwItem1; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v12[8]; // [rsp+28h] [rbp-30h] BYREF

  LODWORD(v3) = 0;
  if ( *(_DWORD *)(a1 + 80) )
  {
    v4 = *a2;
    dwItem1 = 0LL;
    LODWORD(v3) = (*(__int64 (__fastcall **)(__int64 *, __int64, LPCVOID *))(v4 + 40))(a2, 2147844096LL, &dwItem1);
    if ( (int)v3 >= 0 )
    {
      v3 = (unsigned int)sub_18046C8F0(v5, dwItem1);
      if ( (unsigned int)sub_1804679A0(v3) )
      {
        SHChangeNotify(4, 5u, dwItem1, 0LL);
      }
      else if ( (int)v3 < 0 )
      {
        v6 = 0;
        v7 = &unk_18066D19C;
        v8 = 0;
        v9 = 0;
        while ( !v8 )
        {
          if ( (_DWORD)v3 == *v7 )
          {
            v8 = 1;
            v6 = 1;
          }
          ++v9;
          ++v7;
          if ( v9 )
          {
            if ( !v8 && (*(int (__fastcall **)(__int64 *, __int64, _BYTE *))(*a2 + 48))(a2, 0x1000000LL, v12) < 0 )
              v6 = 1;
            break;
          }
        }
        if ( v6 )
          LODWORD(v3) = 0;
      }
      CoTaskMemFree((LPVOID)dwItem1);
    }
  }
  return (unsigned int)v3;
}
