/*
 * XREFs of ?GetTiToken@@YAHPEAPEAX@Z @ 0x140085E90
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x140085A74 (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     ?ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z @ 0x140085344 (-ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetTiToken(void **a1)
{
  unsigned int v2; // ebx
  HANDLE CurrentProcess; // rax
  struct _SID_AND_ATTRIBUTES v5; // [rsp+20h] [rbp-18h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp+18h] BYREF

  TokenHandle = 0LL;
  hMem = 0LL;
  v2 = ConvertStringSidToSidW(L"S-1-5-80-956008885-3418522649-1831038044-1853292631-2271478464", &hMem);
  if ( v2 )
  {
    CurrentProcess = GetCurrentProcess();
    v2 = OpenProcessToken(CurrentProcess, 0x1Au, &TokenHandle);
    if ( v2 )
    {
      v5.Sid = hMem;
      v5.Attributes = 7;
      v2 = ChangeToken(TokenHandle, &v5, a1);
      CloseHandle(TokenHandle);
    }
    LocalFree(hMem);
  }
  return v2;
}
