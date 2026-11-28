/*
 * XREFs of sub_1801FA670 @ 0x1801FA670
 * Callers:
 *     sub_1801FC12C @ 0x1801FC12C (sub_1801FC12C.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     SHELL32_258 @ 0x18010E6A0 (SHELL32_258.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801F2444 @ 0x1801F2444 (sub_1801F2444.c)
 *     sub_1801F45D0 @ 0x1801F45D0 (sub_1801F45D0.c)
 *     sub_1801F7E58 @ 0x1801F7E58 (sub_1801F7E58.c)
 *     sub_1801FA8A4 @ 0x1801FA8A4 (sub_1801FA8A4.c)
 *     sub_18028A320 @ 0x18028A320 (sub_18028A320.c)
 *     sub_18057DD38 @ 0x18057DD38 (sub_18057DD38.c)
 */

__int64 __fastcall sub_1801FA670(unsigned __int64 a1)
{
  IPropertyBag *v2; // rcx
  HRESULT BOOL; // eax
  BOOL v4; // ecx
  int v5; // edi
  unsigned int v6; // esi
  __int64 *v7; // r14
  __int64 v8; // rax
  __int64 v9; // r8
  int v10; // esi
  DWORD v11; // esi
  void *v12; // rcx
  __int64 result; // rax
  BOOL value[4]; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v15[12]; // [rsp+30h] [rbp-39h] BYREF
  DWORD v16; // [rsp+90h] [rbp+27h] BYREF

  SHELL32_258();
  v2 = *(IPropertyBag **)(a1 + 688);
  *(_DWORD *)(a1 + 712) = 0;
  BOOL = PSPropertyBag_ReadBOOL(v2, L"Erase", value);
  v4 = value[0];
  if ( BOOL < 0 )
    v4 = 0;
  value[0] = v4;
  if ( v4 )
    v5 = 5;
  else
    v5 = (unsigned int)sub_1801FA8A4(a1 + 132) == 0 ? 0xC : 0;
  v6 = 0;
  v7 = (__int64 *)(a1 + 800);
  do
  {
    v8 = sub_1801F2444((unsigned __int16 *)&unk_1805D61E0 + 8 * (int)v6++, a1);
    *v7++ = v8;
  }
  while ( v6 < 0xD );
  v10 = sub_1801F45D0(a1, a1 + 904, v9, value);
  if ( v10 >= 0 )
  {
    memset(v15, 0, sizeof(v15));
    v15[2] = hInstance;
    v15[0] = 0x402200000060LL;
    v15[4] = 12579LL;
    sub_18028A320(SIID_DRIVECD, 0x101u);
    v15[7] = a1 + 800;
    LODWORD(v15[5]) = value[0] + 13;
    LODWORD(v15[6]) = v5;
    sub_18057DD38(v15);
    v11 = -2147467259;
    if ( PSPropertyBag_ReadDWORD(*(IPropertyBag **)(a1 + 688), L"HR", &v16) >= 0 )
      v11 = v16;
    v10 = v11 >> 31;
    if ( v15[3] )
      DestroyIcon((HICON)v15[3]);
  }
  v12 = *(void **)(a1 + 792);
  if ( v12 )
    sub_180049370(v12, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1801EEF10, 0LL);
  sub_1801F7E58(a1, 0, 0);
  result = (unsigned int)v10;
  qword_1807055B0 = 0LL;
  return result;
}
