/*
 * XREFs of ?_WaitForCallbacks@CChangeNotify@@AAEXXZ @ 0x698F7B5A
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z @ 0x6993CD00 (-s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z.c)
 *     ?_FlushAll@CChangeNotify@@AAEXH@Z @ 0x69AB49BD (-_FlushAll@CChangeNotify@@AAEXH@Z.c)
 *     ?_FlushClients@CChangeNotify@@AAEXH@Z @ 0x69AB4A55 (-_FlushClients@CChangeNotify@@AAEXH@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CChangeNotify::_WaitForCallbacks(CChangeNotify *this)
{
  int v2; // esi
  const HANDLE *v3; // edi
  DWORD v4; // eax
  int i; // esi
  struct _DSA *v6; // eax
  int v7; // ecx
  _BYTE *ItemPtr; // eax
  int v9; // [esp+Ch] [ebp-20h] BYREF

  v2 = 0;
  v3 = (const HANDLE *)((char *)this + 68);
  while ( *v3 && !v2 )
  {
    v4 = MsgWaitForMultipleObjects(1u, v3, 0, 0x7530u, 0x40u);
    switch ( v4 )
    {
      case 0u:
        goto LABEL_10;
      case 1u:
        PeekMessageW((LPMSG)&v9, 0, 0, 0, 0);
        break;
      case 0x102u:
        for ( i = 0; ; ++i )
        {
          v6 = (struct _DSA *)*((_DWORD *)this + 16);
          v7 = v6 ? *(_DWORD *)v6 : 0;
          if ( i >= v7 )
            break;
          ItemPtr = g_pfn_DSA_GetItemPtr(v6, i);
          ItemPtr[4] = 1;
        }
LABEL_10:
        v2 = 1;
        break;
      case 0xFFFFFFFF:
        goto LABEL_10;
    }
  }
  if ( *v3 )
  {
    CloseHandle(*v3);
    *v3 = 0;
  }
}
