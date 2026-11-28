/*
 * XREFs of ?NotifyDefaultApp@CApplicationPreLaunch@@AAEXPBG0_N@Z @ 0x10147220
 * Callers:
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AAEJPBG_N@Z @ 0x101472EF (-NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AAEJPBG_N@Z.c)
 * Callees:
 *     _PfRpcSendCommand@8 @ 0x100AF2F3 (_PfRpcSendCommand@8.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

void __userpurge CApplicationPreLaunch::NotifyDefaultApp(
        int a1@<ebp>,
        int a2@<esi>,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        bool a5)
{
  size_t v6; // [esp-23Ch] [ebp-248h]
  unsigned int v7; // [esp-238h] [ebp-244h]
  unsigned int v8; // [esp-238h] [ebp-244h]
  const unsigned __int16 *v9; // [esp-234h] [ebp-240h] BYREF
  _DWORD v10[6]; // [esp-230h] [ebp-23Ch] BYREF
  char v11[260]; // [esp-218h] [ebp-224h] BYREF
  char v12; // [esp-114h] [ebp-120h] BYREF
  unsigned int v13; // [esp-10h] [ebp-1Ch]
  int v14; // [esp+0h] [ebp-Ch]
  void *v15; // [esp+4h] [ebp-8h]
  void *retaddr; // [esp+Ch] [ebp+0h]

  v14 = a1;
  v15 = retaddr;
  HIDWORD(v6) = a2;
  LODWORD(v6) = 528;
  memset(v11, 0, v6);
  memset(&v10[2], 0, 16);
  v10[0] = 1;
  v10[1] = 109051909;
  StringCchCopyW(130, v11, a3, v7, (const unsigned __int16 *)0x228);
  StringCchCopyW(128, &v12, a4, v8, v9);
  v13 = a5 | v13 & 0xFFFFFFFE;
  PfRpcSendCommand((int)v10, (int)&v9);
}
