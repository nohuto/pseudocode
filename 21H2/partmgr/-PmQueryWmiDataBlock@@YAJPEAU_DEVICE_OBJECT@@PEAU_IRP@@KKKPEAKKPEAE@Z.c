/*
 * XREFs of ?PmQueryWmiDataBlock@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KKKPEAKKPEAE@Z @ 0x1C001E350
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCchPrintfW @ 0x1C0004340 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1C000B9B0 (__security_check_cookie.c)
 *     memmove @ 0x1C000CC40 (memmove.c)
 *     memset @ 0x1C000CF00 (memset.c)
 *     PmWmiCounterQuery @ 0x1C001E4A0 (PmWmiCounterQuery.c)
 */

NTSTATUS __fastcall PmQueryWmiDataBlock(
        _DEVICE_OBJECT *DeviceObject,
        PIRP Irp,
        int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6,
        ULONG a7,
        unsigned __int8 *a8)
{
  __int64 v8; // rbp
  ULONG v12; // esi
  NTSTATUS v13; // edi
  __int64 v14; // rbx
  unsigned __int16 v15; // bx
  wchar_t pszDest[64]; // [rsp+30h] [rbp-C8h] BYREF

  v8 = *((_QWORD *)DeviceObject + 8);
  memset(pszDest, 0, sizeof(pszDest));
  v12 = 0;
  v13 = 0;
  if ( a3 || *(_DWORD *)(v8 + 168) == -1 )
  {
    v13 = -1073741163;
  }
  else if ( *(_BYTE *)(v8 + 704) )
  {
    RtlStringCchPrintfW(pszDest, 0x40uLL, L"\\Device\\Harddisk%d\\Partition0");
    v14 = -1LL;
    do
      ++v14;
    while ( pszDest[v14] );
    v15 = 2 * v14;
    v12 = v15 + 90;
    if ( a7 < v12 )
    {
      v13 = -1073741789;
    }
    else
    {
      PmWmiCounterQuery(*(PRKMUTEX *)(v8 + 720), a8);
      *((_WORD *)a8 + 44) = v15;
      memmove(a8 + 90, pszDest, v15);
      *a6 = v12;
    }
  }
  else
  {
    v13 = -1073741823;
  }
  return WmiCompleteRequest(DeviceObject, Irp, v13, v12, 0);
}
