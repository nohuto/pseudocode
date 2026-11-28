/*
 * XREFs of ?_UpdateRecycleBinIconThread@@YGKPAX@Z @ 0x698FA200
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateRecycleBinIcon@@YGXXZ @ 0x698FA241 (-_UpdateRecycleBinIcon@@YGXXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall _UpdateRecycleBinIconThread(void *this, void *a2)
{
  int v2; // ecx
  _BYTE v4[16]; // [esp+0h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, 1, v4);
  _UpdateRecycleBinIcon();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v2, 1, v4);
  return 0;
}
