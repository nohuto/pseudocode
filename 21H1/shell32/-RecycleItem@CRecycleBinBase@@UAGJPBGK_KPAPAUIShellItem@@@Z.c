/*
 * XREFs of ?RecycleItem@CRecycleBinBase@@UAGJPBGK_KPAPAUIShellItem@@@Z @ 0x69C53A90
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IAEJPBGK_K_NPAPAUIShellItem@@@Z @ 0x69C546BF (-_MakeRecycleItem@CRecycleBinBase@@IAEJPBGK_K_NPAPAUIShellItem@@@Z.c)
 *     ?_WillRecycle@CRecycleBinBase@@IAEJPBG@Z @ 0x69C54D20 (-_WillRecycle@CRecycleBinBase@@IAEJPBG@Z.c)
 */

int __stdcall CRecycleBinBase::RecycleItem(
        HKEY *this,
        LPCWCH lpString1,
        DWORD a3,
        unsigned __int64 a4,
        struct IShellItem **a5)
{
  signed int RecycleItem; // esi
  DWORD dwFileAttributes; // esi
  signed int LastError; // eax
  bool v8; // sf
  bool v10; // [esp+4h] [ebp-26Ch]
  const WCHAR *pObjectName; // [esp+8h] [ebp-268h]
  HANDLE hFindFile; // [esp+Ch] [ebp-264h] BYREF
  LPCWSTR lpFileName; // [esp+10h] [ebp-260h]
  HANDLE FirstFileW; // [esp+14h] [ebp-25Ch]
  _WIN32_FIND_DATAW FindFileData; // [esp+18h] [ebp-258h] BYREF

  lpFileName = lpString1;
  if ( a5 )
    *a5 = 0;
  RecycleItem = CRecycleBinBase::_WillRecycle((CRecycleBinBase *)this, lpString1);
  if ( RecycleItem >= 0 )
  {
    if ( a4 > *((_QWORD *)this + 6) )
      return -2147024673;
    dwFileAttributes = a3;
    LOBYTE(hFindFile) = 0;
    if ( a3 != -1 && (a3 & 0x400) == 0 )
      goto LABEL_15;
    FirstFileW = FindFirstFileW(lpFileName, &FindFileData);
    if ( FirstFileW == (HANDLE)-1 )
    {
      LastError = GetLastError();
      RecycleItem = LastError;
      v8 = LastError < 0;
      if ( LastError <= 0 )
      {
LABEL_13:
        if ( v8 )
          return RecycleItem;
        dwFileAttributes = FindFileData.dwFileAttributes;
        v10 = RtlIsPartialPlaceholder(FindFileData.dwFileAttributes, FindFileData.dwReserved0) != 0;
        FindClose(hFindFile);
LABEL_15:
        RecycleItem = CRecycleBinBase::_MakeRecycleItem(
                        (CRecycleBinBase *)this,
                        pObjectName,
                        dwFileAttributes,
                        a4,
                        v10,
                        a5);
        if ( RecycleItem >= 0 )
        {
          hFindFile = HANDLE_FLAG_INHERIT;
          RegSetValueExW(this[10], L"NeedToPurge", 0, 4u, (const BYTE *)&hFindFile, 4u);
        }
        return RecycleItem;
      }
      RecycleItem = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      RecycleItem = 0;
    }
    v8 = RecycleItem < 0;
    goto LABEL_13;
  }
  return RecycleItem;
}
