/*
 * XREFs of sub_1803C17B8 @ 0x1803C17B8
 * Callers:
 *     sub_1803C0420 @ 0x1803C0420 (sub_1803C0420.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803C025C @ 0x1803C025C (sub_1803C025C.c)
 *     sub_1803C068C @ 0x1803C068C (sub_1803C068C.c)
 *     sub_1803C18F4 @ 0x1803C18F4 (sub_1803C18F4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1803C17B8(__int64 a1, __int64 a2, _BYTE *a3, _BYTE *a4)
{
  int v6; // edi
  char *v7; // rbx
  HANDLE hObject; // [rsp+20h] [rbp-39h] BYREF
  _BY_HANDLE_FILE_INFORMATION v10; // [rsp+28h] [rbp-31h] BYREF
  _BYTE v11[8]; // [rsp+60h] [rbp+7h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+Fh]

  *a3 = 0;
  *a4 = 0;
  hObject = 0LL;
  v6 = sub_1803C18F4(a1, &hObject, a4);
  v7 = (char *)hObject;
  if ( v6 >= 0 )
  {
    pv = 0LL;
    v6 = sub_1803C025C(hObject, (__int64)v11);
    if ( v6 >= 0 )
    {
      if ( v11[0] )
      {
        memset(&v10, 0, sizeof(v10));
        v6 = sub_1803C068C((const WCHAR *)pv, &v10);
        if ( v6 >= 0
          && v10.dwVolumeSerialNumber == *(_DWORD *)(a2 + 28)
          && *(_QWORD *)&v10.nFileIndexHigh == *(_QWORD *)(a2 + 44) )
        {
          *a3 = 1;
        }
      }
    }
    CoTaskMemFree(pv);
  }
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  return (unsigned int)v6;
}
