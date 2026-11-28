/*
 * XREFs of sub_18002369C @ 0x18002369C
 * Callers:
 *     sub_180023524 @ 0x180023524 (sub_180023524.c)
 * Callees:
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

__int64 __fastcall sub_18002369C(__int64 a1)
{
  DWORD v2; // ecx
  int v3; // ebx
  _DWORD *Value; // rax
  HANDLE ProcessHeap; // rax
  _DWORD *v6; // rsi
  int v7; // r9d
  DirectUI::DUIXmlParser *v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 == -1 )
    return (unsigned int)-2147467259;
  v3 = 0;
  Value = TlsGetValue(v2);
  if ( Value )
  {
    ++Value[2];
    return (unsigned int)v3;
  }
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0x10uLL);
  if ( !v6 )
    return (unsigned int)-2147024882;
  v3 = sub_180058B40(
         (unsigned int)&_ImageBase,
         *(_DWORD *)(a1 + 20),
         *(_DWORD *)(a1 + 8),
         v7,
         *(_QWORD *)(a1 + 64),
         (__int64)&v9);
  if ( v3 < 0 )
  {
LABEL_12:
    sub_180069DF0(v6);
    TlsSetValue(*(_DWORD *)(a1 + 16), 0LL);
    return (unsigned int)v3;
  }
  *(_QWORD *)v6 = v9;
  v6[2] = 1;
  if ( !TlsSetValue(*(_DWORD *)(a1 + 16), v6) )
  {
    v3 = -2147467259;
    DirectUI::DUIXmlParser::Destroy(v9);
    goto LABEL_12;
  }
  return 0;
}
