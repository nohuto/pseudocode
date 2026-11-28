/*
 * XREFs of ?_DeleteCredential@AccountActionsUI@@CGJPAUHWND__@@W4ACCOUNT_CMD_TYPE@@PBG2@Z @ 0x10363A87
 * Callers:
 *     ?_PerformAction@AccountActionsUI@@AAEXW4ACCOUNT_ACTION@@@Z @ 0x10363D38 (-_PerformAction@AccountActionsUI@@AAEXW4ACCOUNT_ACTION@@@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x102AE542 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     ?GetPackageSidFromProcess@CallerIdentity@@YGJKPAPAX@Z @ 0x103E31DD (-GetPackageSidFromProcess@CallerIdentity@@YGJKPAPAX@Z.c)
 */

unsigned int __fastcall AccountActionsUI::_DeleteCredential(HWND a1, int a2, int a3, int a4)
{
  unsigned int v4; // ebx
  int v5; // edi
  void *v6; // esi
  int PackageSidFromProcess; // eax
  int v8; // eax
  int v9; // eax
  CallerIdentity *v11; // [esp+0h] [ebp-80h]
  unsigned int v12; // [esp+4h] [ebp-7Ch]
  void **v13; // [esp+8h] [ebp-78h]
  _DWORD v14[8]; // [esp+10h] [ebp-70h] BYREF
  _DWORD v15[8]; // [esp+30h] [ebp-50h] BYREF
  _DWORD v16[8]; // [esp+50h] [ebp-30h] BYREF
  DWORD dwProcessId; // [esp+74h] [ebp-Ch] BYREF
  int v18; // [esp+78h] [ebp-8h]
  void *v19; // [esp+7Ch] [ebp-4h] BYREF

  v18 = a2;
  memset(v14, 0, sizeof(v14));
  v14[4] = a3;
  v4 = 0;
  v14[2] = 7;
  memset(v15, 0, sizeof(v15));
  v5 = a2;
  v15[2] = 7;
  v6 = 0;
  v14[0] = 1;
  v15[0] = 2;
  v15[4] = a4;
  v19 = 0;
  if ( a2 == 3 )
  {
    GetWindowThreadProcessId(a1, &dwProcessId);
    PackageSidFromProcess = CallerIdentity::GetPackageSidFromProcess(v11, v12, v13);
    v6 = v19;
    v4 = PackageSidFromProcess;
    if ( PackageSidFromProcess < 0 )
      goto LABEL_13;
    memset(v16, 0, sizeof(v16));
    v5 = v18;
    v16[0] = 5;
    v16[2] = 12;
    v16[4] = v19;
  }
  v19 = 0;
  v8 = VaultOpenVault(Vault_DefaultVault_ID, 0, &v19);
  if ( v8 )
  {
    if ( v8 > 0 )
      v4 = (unsigned __int16)v8 | 0x80070000;
    else
      v4 = v8;
  }
  else
  {
    v9 = VaultRemoveItem(v19, Vault_Schema_WebPassword, v14, v15, v5 == 3 ? v16 : 0, 0);
    if ( v9 )
    {
      if ( v9 > 0 )
        v4 = (unsigned __int16)v9 | 0x80070000;
      else
        v4 = v9;
    }
    VaultCloseVault(&v19);
  }
LABEL_13:
  CTContainer_PolicyLocalMem::DestroyMem(v6);
  return v4;
}
