/*
 * XREFs of sub_1800A54AC @ 0x1800A54AC
 * Callers:
 *     sub_18004CF84 @ 0x18004CF84 (sub_18004CF84.c)
 * Callees:
 *     sub_18004B294 @ 0x18004B294 (sub_18004B294.c)
 *     sub_1800A5A30 @ 0x1800A5A30 (sub_1800A5A30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012CABC @ 0x18012CABC (sub_18012CABC.c)
 *     wcscmp @ 0x180153C63 (wcscmp.c)
 */

__int64 __fastcall sub_1800A54AC(__int64 a1, __int64 a2)
{
  __int64 *v2; // rsi
  unsigned int v3; // edi
  __int64 v4; // rdx
  unsigned int v5; // ebx
  int v7; // [rsp+40h] [rbp-38h] BYREF
  int v8; // [rsp+44h] [rbp-34h] BYREF
  wchar_t String1[12]; // [rsp+48h] [rbp-30h] BYREF

  v7 = 20;
  v2 = (__int64 *)(a1 + 128);
  v3 = a2;
  v5 = 1;
  if ( (int)sub_1800A5A30(a1 + 128, a2, 0LL, L"ActivationModel", &v8, String1, &v7) >= 0 && v8 == 1 )
  {
    if ( !wcscmp(String1, L"COM") )
      return v5;
    return 0;
  }
  LOBYTE(v4) = 1;
  sub_18012CABC(&dword_180706F18, v4);
  if ( (int)sub_1800A5A30(v2, v3, L"command", L"DelegateExecute", 0LL, 0LL, 0LL) < 0
    && (int)sub_1800A5A30(v2, v3, L"DropTarget", L"Clsid", 0LL, 0LL, 0LL) < 0
    && (int)sub_1800A5A30(v2, v3, 0LL, L"ExplorerCommandHandler", 0LL, 0LL, 0LL) < 0
    && !sub_18004B294(v2, v3) )
  {
    return 0;
  }
  return v5;
}
