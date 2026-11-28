/*
 * XREFs of ?OnEnumDone@CProperTreeHost@@UAGJPAUIShellFolder@@H@Z @ 0x698F47F0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __userpurge CProperTreeHost::OnEnumDone@<eax>(int a1@<edi>, CProperTreeHost *this, struct IShellFolder *a3, int a4)
{
  int v5; // esi
  int v6; // edi
  size_t v7; // [esp-14h] [ebp-3Ch]
  size_t v8; // [esp-14h] [ebp-3Ch]
  _BYTE Buf1[16]; // [esp+4h] [ebp-24h] BYREF
  _DWORD v10[4]; // [esp+14h] [ebp-14h] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &ShellTraceId_NAVIGATIONPANE_ITEMCOUNTS)
    && (int)IUnknown_GetClassID(a3, Buf1) >= 0 )
  {
    HIDWORD(v7) = a1;
    LODWORD(v7) = 16;
    v5 = -1;
    v6 = -1;
    if ( !memcmp(Buf1, &CLSID_CommonPlacesFolder, v7) )
    {
      v5 = a4;
    }
    else
    {
      LODWORD(v8) = 16;
      if ( memcmp(Buf1, &CLSID_UsersLibrariesFolder, v8) )
        return 0;
      v6 = a4;
    }
    if ( v5 != v6 )
    {
      v10[1] = v5;
      v10[3] = v6;
      v10[0] = 1;
      v10[2] = 1;
      WinSqmAddToStream(0, 3484, 2, v10);
    }
  }
  return 0;
}
