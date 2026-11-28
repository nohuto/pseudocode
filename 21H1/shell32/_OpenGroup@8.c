/*
 * XREFs of _OpenGroup@8 @ 0x69C70DAF
 * Callers:
 *     ?DDE_CreateGroup@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E250 (-DDE_CreateGroup@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 *     ?DDE_ShowGroup@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E970 (-DDE_ShowGroup@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _ILCreateFromPathW@4 @ 0x69AAB560 (_ILCreateFromPathW@4.c)
 */

void __thiscall OpenGroup(PCWSTR pszPath)
{
  size_t v2; // [esp-4h] [ebp-48h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+4h] [ebp-40h] BYREF

  LODWORD(v2) = 60;
  memset(&pExecInfo, 0, v2);
  pExecInfo.cbSize = 60;
  pExecInfo.fMask = 1048588;
  pExecInfo.nShow = 1;
  pExecInfo.lpIDList = ILCreateFromPathW(pszPath);
  if ( pExecInfo.lpIDList )
  {
    ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(pExecInfo.lpIDList);
  }
}
