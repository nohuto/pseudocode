/*
 * XREFs of sub_1800536A0 @ 0x1800536A0
 * Callers:
 *     sub_180053648 @ 0x180053648 (sub_180053648.c)
 *     sub_1800658B8 @ 0x1800658B8 (sub_1800658B8.c)
 *     sub_18007BC28 @ 0x18007BC28 (sub_18007BC28.c)
 *     sub_18028DA6C @ 0x18028DA6C (sub_18028DA6C.c)
 *     sub_1802CEA64 @ 0x1802CEA64 (sub_1802CEA64.c)
 *     sub_180379550 @ 0x180379550 (sub_180379550.c)
 *     sub_180469918 @ 0x180469918 (sub_180469918.c)
 *     sub_18048F078 @ 0x18048F078 (sub_18048F078.c)
 *     sub_1804A5B30 @ 0x1804A5B30 (sub_1804A5B30.c)
 *     sub_1805A98F8 @ 0x1805A98F8 (sub_1805A98F8.c)
 * Callees:
 *     sub_180053868 @ 0x180053868 (sub_180053868.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800536A0(__int64 a1, HANDLE *a2, ULONG a3, DWORD a4, DWORD dwWakeMask, DWORD dwFlags)
{
  _BOOL8 v9; // r12
  DWORD TickCount; // r13d
  DWORD v11; // ebx
  __int64 result; // rax
  int v13; // eax
  DWORD v14; // ecx
  BOOL v15; // eax
  HRESULT v16; // eax
  int v17; // edx
  int v18; // ecx
  int v19; // edx
  HCURSOR CursorW; // rax
  DWORD v21; // eax
  DWORD v22; // eax
  DWORD v23; // [rsp+30h] [rbp-50h] BYREF
  DWORD dwindex; // [rsp+34h] [rbp-4Ch] BYREF
  APTTYPE pAptType; // [rsp+38h] [rbp-48h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+3Ch] [rbp-44h] BYREF
  tagMSG Msg; // [rsp+40h] [rbp-40h] BYREF

  v9 = CoGetApartmentType(&pAptType, &pAptQualifier) >= 0
    && pAptType == APTTYPE_STA
    && pAptQualifier == APTTYPEQUALIFIER_APPLICATION_STA;
  TickCount = GetTickCount();
  v11 = a4;
  result = 0xFFFFFFFFLL;
  v23 = a4;
  if ( !a2 && a4 == -1 )
    return result;
LABEL_5:
  while ( 2 )
  {
    if ( v9 )
    {
      v16 = CoWaitForMultipleHandles(dwFlags & 4 | 0x18, v11, a3, a2, &dwindex);
      if ( v16 == -2147417835 )
      {
        dwindex = 258;
      }
      else if ( v16 < 0 )
      {
        dwindex = -1;
      }
    }
    else
    {
      dwindex = MsgWaitForMultipleObjectsEx(a3, a2, v11, dwWakeMask, dwFlags);
    }
    v13 = sub_180053868(TickCount, a4, &v23);
    v14 = dwindex;
    v11 = v23;
    if ( !v13 )
      v14 = 258;
    dwindex = v14;
    if ( v14 == a3 )
    {
      while ( 1 )
      {
        if ( dwWakeMask == 7423 )
        {
          v15 = PeekMessageW(&Msg, 0LL, 0, 0, 1u);
        }
        else
        {
          v17 = ((dwWakeMask & 0x1C07) != 0 ? 0x1C070000 : 0) | 0x980000;
          if ( (dwWakeMask & 0x108) == 0 )
            v17 = (dwWakeMask & 0x1C07) != 0 ? 0x1C070000 : 0;
          v18 = v17 | 0x200000;
          if ( (dwWakeMask & 0x20) == 0 )
            v18 = v17;
          v19 = v18 | 0x400000;
          if ( (dwWakeMask & 0x40) == 0 )
            v19 = v18;
          if ( !v19 )
          {
LABEL_50:
            v14 = dwindex;
LABEL_26:
            if ( v14 != a3 )
              break;
            goto LABEL_5;
          }
          v15 = PeekMessageW(&Msg, 0LL, 0, 0, v19 | 1);
        }
        if ( !v15 )
          goto LABEL_50;
        if ( Msg.message == 18 )
        {
          PostQuitMessage(Msg.wParam);
LABEL_49:
          v14 = 258;
          dwindex = 258;
          goto LABEL_26;
        }
        TranslateMessage(&Msg);
        if ( Msg.message != 32 || LOWORD(Msg.lParam) == 0xFFFE )
        {
          DispatchMessageW(&Msg);
        }
        else
        {
          CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
          SetCursor(CursorW);
        }
        if ( a3 )
        {
          v14 = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
          if ( v14 != 258 )
          {
            dwindex = v14;
            goto LABEL_26;
          }
        }
        v11 = 0;
        v23 = 0;
        if ( a4 == -1 )
        {
          v11 = -1;
        }
        else
        {
          v21 = GetTickCount() - TickCount;
          if ( v21 > a4 )
            goto LABEL_49;
          v11 = a4 - v21;
        }
        v23 = v11;
      }
    }
    if ( v14 == 192 )
      continue;
    break;
  }
  if ( v14 == 258 && a3 )
  {
    v22 = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
    v14 = dwindex;
    if ( v22 != 258 )
      return v22;
  }
  return v14;
}
