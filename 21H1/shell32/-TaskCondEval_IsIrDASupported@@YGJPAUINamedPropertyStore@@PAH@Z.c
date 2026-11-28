/*
 * XREFs of ?TaskCondEval_IsIrDASupported@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69AFCFE0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall TaskCondEval_IsIrDASupported(struct INamedPropertyStore *a1, int *a2)
{
  int v2; // eax
  SOCKET v4; // [esp-4h] [ebp-1A4h]
  WSAData WSAData; // [esp+8h] [ebp-198h] BYREF

  *a2 = 0;
  if ( !WSAStartup(0x101u, &WSAData) )
  {
    if ( WSAData.wVersion == 257 )
    {
      v2 = socket(26, 1, 0);
      if ( v2 != -1 )
      {
        LODWORD(v4) = v2;
        closesocket(v4);
        *a2 = 1;
      }
    }
    WSACleanup();
  }
  return 0;
}
