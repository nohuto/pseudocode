/*
 * XREFs of SHAppBarMessage @ 0x18027C960
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003D844 @ 0x18003D844 (sub_18003D844.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_23 @ 0x18027BF18 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_23.c)
 *     sub_18027C00C @ 0x18027C00C (sub_18027C00C.c)
 *     sub_18027C094 @ 0x18027C094 (sub_18027C094.c)
 *     sub_18027C130 @ 0x18027C130 (sub_18027C130.c)
 *     sub_18027C53C @ 0x18027C53C (sub_18027C53C.c)
 *     sub_18027C5F4 @ 0x18027C5F4 (sub_18027C5F4.c)
 */

UINT_PTR __stdcall SHAppBarMessage(DWORD dwMessage, PAPPBARDATA pData)
{
  LRESULT v4; // rsi
  HWND WindowW; // r15
  unsigned int hWnd; // eax
  RECT rc; // xmm0
  __int64 v8; // rdx
  UINT_PTR result; // rax
  char v10; // r14
  HWND v11; // rcx
  DWORD v12; // r8d
  __int64 v13; // r8
  signed int v14; // edi
  RECT v15; // xmm0
  _QWORD v16[40]; // [rsp+20h] [rbp-E0h] BYREF
  int v17; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v18; // [rsp+164h] [rbp+64h]
  UINT message; // [rsp+168h] [rbp+68h]
  UINT uEdge; // [rsp+16Ch] [rbp+6Ch]
  RECT v21; // [rsp+170h] [rbp+70h]
  LPARAM v22; // [rsp+180h] [rbp+80h]
  DWORD v23; // [rsp+188h] [rbp+88h]
  UINT_PTR v24; // [rsp+190h] [rbp+90h]
  DWORD dwProcessId; // [rsp+198h] [rbp+98h] BYREF
  LPARAM lParam; // [rsp+1A0h] [rbp+A0h] BYREF
  int v27; // [rsp+1A8h] [rbp+A8h]
  int *v28; // [rsp+1B0h] [rbp+B0h]
  _QWORD v29[40]; // [rsp+1C0h] [rbp+C0h] BYREF

  v4 = 0LL;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || pData->cbSize > 0x30 )
    return v4;
  hWnd = (unsigned int)pData->hWnd;
  rc = pData->rc;
  v24 = 0LL;
  v18 = hWnd;
  message = pData->uCallbackMessage;
  uEdge = pData->uEdge;
  v22 = pData->lParam;
  v21 = rc;
  v17 = 40;
  v23 = dwMessage;
  GetWindowThreadProcessId(WindowW, &dwProcessId);
  lParam = 0LL;
  v28 = &v17;
  v27 = 64;
  if ( dwMessage < 2
    || dwMessage > 3 && dwMessage != 5
    || (result = sub_18027C094((__int64)&v17, v8, dwProcessId), (v24 = result) != 0) )
  {
    sub_18003D844((__int64)v29, (__int64)"AddRemoveAppBar");
    v29[0] = off_1805C99B0;
    if ( dwMessage < 2 )
    {
      v10 = 1;
      sub_18003D844((__int64)v16, (__int64)"AddRemoveAppBar");
      v16[0] = off_1805C99B0;
      sub_18027C53C((__int64)v16, dwMessage);
      sub_18027C00C((__int64)v29, (__int64)v16);
      std::stringbuf::~stringbuf(v16);
      v11 = pData->hWnd;
      if ( v11 )
      {
        if ( dwMessage )
          v12 = 2;
        else
          v12 = 1;
        ChangeWindowMessageFilterEx(v11, message, v12, 0LL);
      }
    }
    else
    {
      v10 = 0;
    }
    v4 = SendMessageW(WindowW, 0x4Au, (WPARAM)pData->hWnd, (LPARAM)&lParam);
    if ( v4 )
      v14 = sub_1800B4744();
    else
      v14 = 0;
    if ( v24 )
    {
      if ( (unsigned int)sub_18027C130(v24, (__int64)&v17, v13, dwProcessId) )
      {
        v15 = v21;
        pData->hWnd = (HWND)v18;
        pData->uCallbackMessage = message;
        pData->uEdge = uEdge;
        pData->lParam = v22;
        pData->rc = v15;
      }
      else
      {
        v14 = -2147024882;
        v4 = 0LL;
      }
    }
    if ( v10 )
      sub_18027C5F4((__int64)v29, v14);
    std::stringbuf::~stringbuf(v29);
    return v4;
  }
  return result;
}
