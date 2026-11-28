/*
 * XREFs of sub_180598BFC @ 0x180598BFC
 * Callers:
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_180598BFC @ 0x180598BFC (sub_180598BFC.c)
 *     sub_18059931C @ 0x18059931C (sub_18059931C.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 *     sub_1802072E4 @ 0x1802072E4 (sub_1802072E4.c)
 *     sub_180598BFC @ 0x180598BFC (sub_180598BFC.c)
 *     sub_180598FC4 @ 0x180598FC4 (sub_180598FC4.c)
 *     sub_180599170 @ 0x180599170 (sub_180599170.c)
 *     sub_18059931C @ 0x18059931C (sub_18059931C.c)
 *     sub_1805994C4 @ 0x1805994C4 (sub_1805994C4.c)
 *     sub_180599608 @ 0x180599608 (sub_180599608.c)
 *     sub_180599780 @ 0x180599780 (sub_180599780.c)
 *     sub_1805997E0 @ 0x1805997E0 (sub_1805997E0.c)
 *     sub_1805998E8 @ 0x1805998E8 (sub_1805998E8.c)
 *     sub_180599C4C @ 0x180599C4C (sub_180599C4C.c)
 */

__int64 __fastcall sub_180598BFC(HMENU a1, HWND a2, __int64 a3, unsigned int a4, _QWORD *hData)
{
  int v8; // ebx
  char v9; // al
  _DWORD *v10; // rdi
  INPUT_MESSAGE_DEVICE_TYPE i; // esi
  __int64 v12; // rax
  LPVOID v13; // rsi
  __int64 v14; // rdx
  _QWORD *v15; // rdx
  int v16; // eax
  unsigned int v17; // eax
  char v19; // [rsp+40h] [rbp-C0h]
  INPUT_MESSAGE_SOURCE inputMessageSource; // [rsp+48h] [rbp-B8h] BYREF
  int pvParam; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+54h] [rbp-ACh]
  int v23[2]; // [rsp+58h] [rbp-A8h]
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID lpMem[2]; // [rsp+B0h] [rbp-50h] BYREF
  MENUITEMINFOW v26; // [rsp+C0h] [rbp-40h] BYREF
  tagMENUITEMINFOW v27; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v28[528]; // [rsp+160h] [rbp+60h] BYREF

  *(_QWORD *)v23 = a3;
  v22 = a4 & 2;
  v8 = 1;
  if ( (a4 & 2) == 0 && !(unsigned __int8)sub_180598FC4(a1, a2) )
    return (unsigned int)v8;
  if ( (a4 & 4) == 0 && GetCurrentInputMessageSource(&inputMessageSource) && inputMessageSource.deviceType == IMDT_TOUCH
    || (v19 = 0, (GetMessageExtraInfo() & 0xFF515780LL) == 0xFF515780LL) )
  {
    v19 = 1;
  }
  v8 = sub_180599C4C(a2, hData);
  v9 = sub_180599780(a4);
  pvParam = 0;
  byte_1807077F8 = v9;
  SystemParametersInfoW(0x100Au, 0, &pvParam, 0);
  v10 = 0LL;
  for ( i = IMDT_UNAVAILABLE; ; ++i )
  {
    inputMessageSource.deviceType = i;
    if ( v8 < 0 )
      break;
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 495;
    memset(v28, 0, 0x208uLL);
    mii.cch = 260;
    mii.dwTypeData = (LPWSTR)v28;
    if ( GetMenuItemInfoW(a1, i, 1, &mii) )
    {
      v8 = 0;
    }
    else
    {
      v8 = sub_1800B4744();
      if ( v8 < 0 )
        continue;
    }
    v12 = sub_180599170(a2);
    v10 = (_DWORD *)v12;
    if ( ((mii.fType & 0x100) == 0 || !mii.dwItemData) && (!v12 || v19 != ((*(_DWORD *)(v12 + 56) & 4) != 0)) )
    {
      v27 = mii;
      v8 = sub_1805998E8(a4 & 1, (unsigned int)&v27, (unsigned int)v28, v23[0], (__int64)hData, v12, a4, (__int64)lpMem);
      if ( v8 >= 0 )
      {
        v13 = lpMem[0];
        v8 = 0;
        *((_DWORD *)lpMem[0] + 18) = pvParam;
        v14 = hData[1];
        if ( v14 != hData[3] || (v8 = sub_1801E5574((__int64)hData, v14 + 1), v8 >= 0) )
        {
          v15 = (_QWORD *)(*hData + 8 * hData[1]++);
          if ( v15 )
            *v15 = v13;
        }
        if ( v8 < 0 )
        {
          sub_1802072E4(v13);
        }
        else
        {
          memset(&v26, 0, sizeof(v26));
          v26.hbmpItem = 0LL;
          v26.hbmpChecked = mii.hbmpChecked;
          v26.hbmpUnchecked = mii.hbmpUnchecked;
          v26.cbSize = 80;
          v26.fMask = 392;
          v26.fType = mii.fType | 0x100;
          if ( !mii.dwItemData )
          {
            v26.fMask = 424;
            v26.dwItemData = (ULONG_PTR)v13;
          }
          v8 = sub_1805997E0(a2);
          if ( v8 >= 0 )
          {
            if ( SetMenuItemInfoW(a1, inputMessageSource.deviceType, 1, &v26) )
            {
              v8 = 0;
LABEL_28:
              if ( mii.hSubMenu )
              {
                if ( v22 )
                  sub_18059931C((int)mii.hSubMenu, (int)a2);
                else
                  sub_180598BFC((int)mii.hSubMenu, (int)a2, v23[0], a4 | 0x10, hData);
              }
            }
            else
            {
              v8 = sub_1800B4744();
              if ( v8 >= 0 )
                goto LABEL_28;
            }
          }
          v10 = v13;
          *((_QWORD *)v13 + 10) = hData;
          if ( v19 )
            *((_DWORD *)v13 + 14) |= 4u;
        }
        i = inputMessageSource.deviceType;
      }
    }
    if ( v10 )
    {
      v16 = v10[14];
      if ( i )
        v17 = v16 & 0xFFFFFFFE;
      else
        v17 = v16 | 1;
      v10[14] = v17 & 0xFFFFFFFD;
    }
  }
  if ( v8 != -2147023440 )
    goto LABEL_49;
  if ( !hData[1] )
    goto LABEL_50;
  v8 = 0;
  if ( v10 )
    v10[14] |= 2u;
  if ( (a4 & 0x10) == 0 )
  {
    sub_1805994C4(a1, a2);
LABEL_49:
    if ( v8 < 0 )
LABEL_50:
      sub_180599608(a1, a2);
  }
  return (unsigned int)v8;
}
