/*
 * XREFs of sub_1801FC12C @ 0x1801FC12C
 * Callers:
 *     sub_1801EBBA0 @ 0x1801EBBA0 (sub_1801EBBA0.c)
 *     sub_1801FC270 @ 0x1801FC270 (sub_1801FC270.c)
 * Callees:
 *     sub_180053648 @ 0x180053648 (sub_180053648.c)
 *     SHChangeNotifyRegisterThread @ 0x18007B780 (SHChangeNotifyRegisterThread.c)
 *     sub_1800DA080 @ 0x1800DA080 (sub_1800DA080.c)
 *     sub_1800DA408 @ 0x1800DA408 (sub_1800DA408.c)
 *     sub_1801F47B0 @ 0x1801F47B0 (sub_1801F47B0.c)
 *     sub_1801F9528 @ 0x1801F9528 (sub_1801F9528.c)
 *     sub_1801FA670 @ 0x1801FA670 (sub_1801FA670.c)
 *     sub_1801FBA34 @ 0x1801FBA34 (sub_1801FBA34.c)
 */

__int64 __fastcall sub_1801FC12C(unsigned __int64 a1)
{
  int v2; // edi
  unsigned int v3; // esi
  HRESULT v4; // eax
  _BOOL8 v5; // rcx
  HRESULT v6; // eax
  BOOL v7; // ecx
  BOOL value; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v3 = -2147467259;
  if ( (unsigned int)sub_1800DA080() )
    goto LABEL_10;
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  if ( (unsigned int)sub_1800DA408(a1) )
  {
    sub_1801F9528(a1);
    v3 = sub_1801FA670(a1);
    if ( (int)sub_1801F47B0(a1) >= 0 )
    {
      v4 = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 688), L"Auto Close Wizard", &value);
      v5 = value;
      if ( v4 < 0 )
        v5 = 0LL;
      if ( v5 )
        sub_180053648(v5, 0LL, 0xBB8u);
    }
    sub_1801FBA34(a1);
    v2 = 1;
    ReleaseMutex(*(HANDLE *)(a1 + 1040));
  }
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v2 )
  {
LABEL_10:
    v6 = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 688), L"FailSilently", &value);
    v7 = value;
    if ( v6 < 0 )
      v7 = 0;
    value = v7;
    if ( !v7 )
      ShellMessageBoxWrapW(hInstance, 0LL, 12578LL);
  }
  return v3;
}
