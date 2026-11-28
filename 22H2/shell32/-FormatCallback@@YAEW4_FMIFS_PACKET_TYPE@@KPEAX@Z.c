/*
 * XREFs of ?FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x180240080
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleFormatCallbackErrorPackets@CFormatEngine@@QEAAHW4_FMIFS_PACKET_TYPE@@PEAHPEAI@Z @ 0x180240BBC (-HandleFormatCallbackErrorPackets@CFormatEngine@@QEAAHW4_FMIFS_PACKET_TYPE@@PEAHPEAI@Z.c)
 *     ?HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z @ 0x180240C8C (-HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z.c)
 *     ?ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z @ 0x180242414 (-ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z.c)
 */

bool __fastcall FormatCallback(unsigned int a1, __int64 a2, _BYTE *a3)
{
  HWND *Value; // rbx
  const unsigned __int16 *v6; // rdx
  CFormatEngine *v7; // rcx
  int v8; // esi
  WPARAM v9; // r9
  _DWORD v11[6]; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+68h] [rbp+20h] BYREF

  Value = (HWND *)TlsGetValue(dwTlsIndex);
  v8 = CFormatEngine::HandleFormatCallbackErrorPackets(Value, a1, &v12, v11);
  if ( v8 )
  {
    if ( v12 )
      CFormatEngine::ShowFormatErrorMessage(v7, a1, v11[0], 0LL);
    return v8 == 0;
  }
  switch ( a1 )
  {
    case 0u:
      v9 = *(unsigned int *)a3;
      goto LABEL_14;
    case 0xBu:
      *((_DWORD *)Value + 29) = 0;
      *((_DWORD *)Value + 31) = (unsigned __int8)*a3;
      if ( !*a3 )
      {
        v8 = 1;
        return v8 == 0;
      }
      if ( !*((_DWORD *)Value + 32) )
      {
        SendDlgItemMessageW(Value[13], 28678, 0x402u, 0x64uLL, 0LL);
        ShellMessageBoxW(g_hinst, Value[13], (LPCWSTR)0x7013, 0LL, 0x40u);
      }
      v9 = 0LL;
LABEL_14:
      SendDlgItemMessageW(Value[13], 28678, 0x402u, v9, 0LL);
      return v8 == 0;
    case 0x1Eu:
      v8 = CFormatEngine::HandleFormatCallbackLongTimeFormatPacket(v7, v6) == 0;
      break;
  }
  return v8 == 0;
}
