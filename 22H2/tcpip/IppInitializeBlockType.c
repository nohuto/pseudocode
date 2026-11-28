/*
 * XREFs of IppInitializeBlockType @ 0x1C0169608
 * Callers:
 *     Ipv4pStartAddressManager @ 0x1C018E020 (Ipv4pStartAddressManager.c)
 *     Ipv6pStartAddressManager @ 0x1C0197710 (Ipv6pStartAddressManager.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppInitializeBlockType(__int64 *a1, unsigned __int16 a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 Pool; // rax
  __int64 v8; // r8
  int v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+34h] [rbp+Ch]

  v9 = 8;
  v10 = 32;
  result = HfCreateFactory(&v9, a1 + 1);
  if ( (int)result >= 0 )
  {
    Pool = FsbCreatePool(a2, 0LL, a3, 0LL);
    *a1 = Pool;
    if ( Pool )
    {
      return 0LL;
    }
    else
    {
      if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v8,
          L"generic pool (IPNG)");
      HfDestroyFactory(a1[1]);
      return 3221225626LL;
    }
  }
  return result;
}
