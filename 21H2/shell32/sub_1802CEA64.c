/*
 * XREFs of sub_1802CEA64 @ 0x1802CEA64
 * Callers:
 *     SHExecuteErrorMessageBox @ 0x1802CEC40 (SHExecuteErrorMessageBox.c)
 * Callees:
 *     sub_1800536A0 @ 0x1800536A0 (sub_1800536A0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802CEA64(HWND a1, int a2)
{
  HWND Ancestor; // rbx
  BOOL v3; // eax
  HWND v4; // rcx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  HANDLE hObject; // [rsp+30h] [rbp-30h] BYREF
  HWND pData[2]; // [rsp+38h] [rbp-28h] BYREF
  int v10; // [rsp+48h] [rbp-18h]
  int v11; // [rsp+4Ch] [rbp-14h]
  int v12; // [rsp+50h] [rbp-10h]
  unsigned int v13; // [rsp+54h] [rbp-Ch]

  pData[0] = 0LL;
  v13 = 0;
  pData[1] = a1;
  v10 = a2;
  v11 = 9741;
  v12 = 9743;
  if ( a1 )
  {
    Ancestor = GetAncestor(a1, 2u);
    if ( IsWindowEnabled(Ancestor) )
    {
      v3 = EnableWindow(Ancestor, 0);
      v4 = pData[0];
      if ( !v3 )
        v4 = Ancestor;
      pData[0] = v4;
    }
  }
  if ( SHCreateThreadWithHandle((LPTHREAD_START_ROUTINE)sub_1802CE630, pData, 8u, 0LL, &hObject) )
  {
    sub_1800536A0(v5, &hObject, 1u, 0xFFFFFFFF, 0x1CFFu, 0);
    CloseHandle(hObject);
    v6 = v13;
  }
  else
  {
    v6 = sub_1800B4744();
  }
  if ( pData[0] )
    EnableWindow(pData[0], 1);
  return v6;
}
