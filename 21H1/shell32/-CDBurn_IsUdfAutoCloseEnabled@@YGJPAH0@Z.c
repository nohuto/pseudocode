/*
 * XREFs of ?CDBurn_IsUdfAutoCloseEnabled@@YGJPAH0@Z @ 0x69A28B6F
 * Callers:
 *     ?_GetTaskInfo@CCDBurn@@AAEXHPAH000@Z @ 0x69A30918 (-_GetTaskInfo@CCDBurn@@AAEXHPAH000@Z.c)
 *     ?_OnDialogCreated@CCDBurnGlobalSettingsDialog@@AAEXPAUHWND__@@@Z @ 0x69B481B8 (-_OnDialogCreated@CCDBurnGlobalSettingsDialog@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall CDBurn_IsUdfAutoCloseEnabled(int *a1, int *a2)
{
  char v4; // cl
  DWORD pcbData; // [esp+8h] [ebp-Ch] BYREF
  unsigned int pvData; // [esp+Ch] [ebp-8h] BYREF

  pvData = 0;
  pcbData = 4;
  if ( SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Control\\FileSystem",
         L"UdfsCloseSessionOnEject",
         0,
         &pvData,
         &pcbData) )
  {
    return -2147467259;
  }
  v4 = pvData;
  if ( a1 )
    *a1 = (pvData >> 1) & 1;
  if ( a2 )
    *a2 = v4 & 1;
  return 0;
}
