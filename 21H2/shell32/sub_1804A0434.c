/*
 * XREFs of sub_1804A0434 @ 0x1804A0434
 * Callers:
 *     sub_1804A1130 @ 0x1804A1130 (sub_1804A1130.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     sub_1800C4EE0 @ 0x1800C4EE0 (sub_1800C4EE0.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180237200 @ 0x180237200 (sub_180237200.c)
 *     sub_18049EC98 @ 0x18049EC98 (sub_18049EC98.c)
 */

__int64 __fastcall sub_1804A0434(__int64 a1)
{
  int *v1; // rax
  int v3; // edi
  int v4; // esi
  _DWORD *v5; // rax
  __int64 *v6; // r14
  LCID ThreadLocale; // r15d
  int v8; // ebp
  LPCWSTR *v9; // rax
  __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // ecx
  _QWORD v14[2]; // [rsp+20h] [rbp-48h] BYREF
  int v15; // [rsp+30h] [rbp-38h]
  int v16; // [rsp+34h] [rbp-34h]
  _QWORD v17[2]; // [rsp+38h] [rbp-30h] BYREF

  v1 = *(int **)(a1 + 64);
  v3 = -2147467259;
  if ( v1 )
    v4 = *v1;
  else
    v4 = 0;
  if ( v4 )
  {
    v5 = sub_1800C51B0(16, v4);
    v6 = (__int64 *)(a1 + 72);
    *(_QWORD *)(a1 + 72) = v5;
    if ( v5 )
    {
      v3 = 0;
      ThreadLocale = GetThreadLocale();
      v8 = 0;
      do
      {
        if ( !(unsigned int)sub_18049EC98(a1) || v8 >= v4 )
          break;
        *(_BYTE *)(a1 + 96) = 0;
        v9 = (LPCWSTR *)sub_180040E20(*(_QWORD *)(a1 + 64), v8);
        v16 = 0;
        *(_QWORD *)(a1 + 88) = v9;
        v14[0] = sub_1800DD140;
        v14[1] = *v9;
        v15 = lstrlenW(*v9);
        v3 = sub_180237200(ThreadLocale, (__int64)v14, (a1 + 48) & -(__int64)(a1 != 0), v10);
        if ( v3 >= 0 && !*(_BYTE *)(a1 + 96) )
        {
          v17[0] = *(_QWORD *)(a1 + 88);
          v17[1] = *(_QWORD *)v17[0];
          sub_1800616FC((__int64 *)(a1 + 72), v17);
        }
        ++v8;
      }
      while ( v3 >= 0 );
      if ( v3 >= 0 && (unsigned int)sub_18049EC98(a1) )
      {
        if ( *v6 )
          sub_1800C4EE0(*v6, (__int64)sub_1804A0F00, 0LL);
        v3 = 0;
      }
    }
    else
    {
      v3 = -2147024882;
    }
  }
  v11 = sub_18049EC98(a1);
  v12 = -2147467260;
  if ( v11 )
    return (unsigned int)v3;
  return v12;
}
