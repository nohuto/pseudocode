/*
 * XREFs of sub_180242060 @ 0x180242060
 * Callers:
 *     <none>
 * Callees:
 *     sub_180242B9C @ 0x180242B9C (sub_180242B9C.c)
 *     sub_180242C6C @ 0x180242C6C (sub_180242C6C.c)
 *     sub_1802443F4 @ 0x1802443F4 (sub_1802443F4.c)
 */

bool __fastcall sub_180242060(unsigned int a1, __int64 a2, _BYTE *a3)
{
  HWND *Value; // rbx
  __int64 v6; // rcx
  int v7; // esi
  WPARAM v8; // r9
  _DWORD v10[6]; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+68h] [rbp+20h] BYREF

  Value = (HWND *)TlsGetValue(dword_1807055EC);
  v7 = sub_180242B9C(Value, a1, &v11, v10);
  if ( v7 )
  {
    if ( v11 )
      sub_1802443F4(v6, a1, v10[0], 0LL);
    return v7 == 0;
  }
  switch ( a1 )
  {
    case 0u:
      v8 = *(unsigned int *)a3;
      goto LABEL_14;
    case 0xBu:
      *((_DWORD *)Value + 29) = 0;
      *((_DWORD *)Value + 31) = (unsigned __int8)*a3;
      if ( !*a3 )
      {
        v7 = 1;
        return v7 == 0;
      }
      if ( !*((_DWORD *)Value + 32) )
      {
        SendDlgItemMessageW(Value[13], 28678, 0x402u, 0x64uLL, 0LL);
        ShellMessageBoxWrapW(hInstance, Value[13], 28691LL);
      }
      v8 = 0LL;
LABEL_14:
      SendDlgItemMessageW(Value[13], 28678, 0x402u, v8, 0LL);
      return v7 == 0;
    case 0x1Eu:
      v7 = sub_180242C6C() == 0;
      break;
  }
  return v7 == 0;
}
