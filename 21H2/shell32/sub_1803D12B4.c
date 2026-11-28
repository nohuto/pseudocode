/*
 * XREFs of sub_1803D12B4 @ 0x1803D12B4
 * Callers:
 *     sub_1800660F4 @ 0x1800660F4 (sub_1800660F4.c)
 * Callees:
 *     SHChangeNotifyRegister @ 0x18009A0F0 (SHChangeNotifyRegister.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803D12B4(__int64 a1)
{
  HRESULT v2; // ebx
  HWND v3; // rax
  ULONG v4; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  SHChangeNotifyEntry pshcne; // [rsp+38h] [rbp-20h] BYREF

  v2 = SHGetKnownFolderIDList_0(&stru_18061D4A0, 0x4000u, 0LL, &ppidl);
  if ( v2 >= 0 )
  {
    v3 = (HWND)SHCORE_188(sub_18004BE20, -3LL, 0LL, 0LL, 0LL, a1);
    *(_QWORD *)(a1 + 8) = v3;
    if ( v3 )
    {
      pshcne.fRecursive = 0;
      pshcne.pidl = ppidl;
      v4 = SHChangeNotifyRegister(v3, 32771, 67254303, 0x4A0u, 1, &pshcne);
      *(_DWORD *)(a1 + 36) = v4;
      v2 = v4 == 0 ? 0x80004005 : 0;
    }
    else
    {
      v2 = -2147467259;
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v2;
}
