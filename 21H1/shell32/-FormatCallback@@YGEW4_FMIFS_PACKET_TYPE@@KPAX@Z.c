/*
 * XREFs of ?FormatCallback@@YGEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69A68EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleFormatCallbackErrorPackets@CFormatEngine@@QAEHW4_FMIFS_PACKET_TYPE@@PAHPAI@Z @ 0x69A69663 (-HandleFormatCallbackErrorPackets@CFormatEngine@@QAEHW4_FMIFS_PACKET_TYPE@@PAHPAI@Z.c)
 *     ?HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QAEHPBG@Z @ 0x69A6972B (-HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QAEHPBG@Z.c)
 *     ?ShowFormatErrorMessage@CFormatEngine@@QAEXW4_FMIFS_PACKET_TYPE@@IPBG@Z @ 0x69A6A978 (-ShowFormatErrorMessage@CFormatEngine@@QAEXW4_FMIFS_PACKET_TYPE@@IPBG@Z.c)
 */

bool __stdcall FormatCallback(int a1, int a2, _BYTE *a3)
{
  HWND *Value; // edi
  CFormatEngine *v4; // ecx
  int v5; // esi
  LPARAM v7; // [esp+0h] [ebp-14h]
  int v8; // [esp+Ch] [ebp-8h] BYREF
  int v9; // [esp+10h] [ebp-4h] BYREF

  Value = (HWND *)TlsGetValue(dword_69D46650);
  v5 = CFormatEngine::HandleFormatCallbackErrorPackets(Value, a1, &v9, &v8);
  if ( v5 )
  {
    if ( v9 )
      CFormatEngine::ShowFormatErrorMessage(a1, v8, 0);
  }
  else if ( a1 )
  {
    if ( a1 == 11 )
    {
      Value[17] = 0;
      Value[19] = (HWND)(unsigned __int8)*a3;
      if ( *a3 )
      {
        if ( !Value[20] )
        {
          SendDlgItemMessageW(Value[15], 28678, 0x402u, 0x64uLL, v7);
          _ShellMessageBoxW(g_hinst, Value[15], (LPCWSTR)0x7013, 0, 0x40u);
        }
        SendDlgItemMessageW(Value[15], 28678, 0x402u, 0LL, v7);
      }
      else
      {
        v5 = 1;
      }
    }
    else if ( a1 == 30 )
    {
      v5 = CFormatEngine::HandleFormatCallbackLongTimeFormatPacket(v4, (const unsigned __int16 *)v4) == 0;
    }
  }
  else
  {
    SendDlgItemMessageW(Value[15], 28678, 0x402u, *(unsigned int *)a3, v7);
  }
  return v5 == 0;
}
