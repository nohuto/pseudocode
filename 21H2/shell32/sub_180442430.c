/*
 * XREFs of sub_180442430 @ 0x180442430
 * Callers:
 *     sub_1803D7C80 @ 0x1803D7C80 (sub_1803D7C80.c)
 * Callees:
 *     sub_1800164B0 @ 0x1800164B0 (sub_1800164B0.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_180074588 @ 0x180074588 (sub_180074588.c)
 *     sub_1800771C0 @ 0x1800771C0 (sub_1800771C0.c)
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 *     sub_18010AD10 @ 0x18010AD10 (sub_18010AD10.c)
 *     sub_18010AE00 @ 0x18010AE00 (sub_18010AE00.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E7E2C @ 0x1801E7E2C (sub_1801E7E2C.c)
 *     sub_18044142C @ 0x18044142C (sub_18044142C.c)
 *     sub_180441650 @ 0x180441650 (sub_180441650.c)
 *     sub_18057E01C @ 0x18057E01C (sub_18057E01C.c)
 */

__int64 __fastcall sub_180442430(__int64 a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  int v8; // ebx
  HLOCAL v9; // rbx
  _QWORD *v10; // rcx
  HINSTANCE v11; // rcx
  int v12; // eax
  HLOCAL v13; // rcx
  bool v14; // zf
  HLOCAL v16; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18[6]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v19[40]; // [rsp+70h] [rbp-90h] BYREF
  int v20; // [rsp+110h] [rbp+10h] BYREF
  int v21; // [rsp+114h] [rbp+14h] BYREF
  int v22; // [rsp+118h] [rbp+18h] BYREF

  a3[1] = 0;
  *a3 = 0x80000000;
  *a4 = 0LL;
  v8 = sub_180074588();
  if ( v8 >= 0 )
  {
    v8 = sub_1800771C0(0LL);
    if ( v8 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 12) == 6 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, 0LL, v18);
        if ( v8 >= 0 )
        {
          v8 = sub_1800164B0((__int64)hInstance, 17029LL, (__int64)&v16, v18[1], v18[2]);
          if ( v8 >= 0 )
          {
            hMem = 0LL;
            v19[0] = 160;
            memset(&v19[1], 0, 0x9CuLL);
            *(_QWORD *)&v19[1] = *(_QWORD *)a1;
            *(_QWORD *)&v19[3] = hInstance;
            *(_QWORD *)&v19[11] = v16;
            v19[5] = 4104;
            v19[6] = 6;
            *(_QWORD *)&v19[7] = 17028LL;
            if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v18[0] + 48LL))(v18[0], 541065216LL, &v21) < 0
              || (*(_QWORD *)&v19[13] = 17041LL, v21 != 0x20000000) )
            {
              *(_QWORD *)&v19[13] = 17025LL;
            }
            if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && *(_DWORD *)(a1 + 24) )
            {
              v12 = sub_1800164B0((__int64)hInstance, 17039LL, (__int64)&hMem);
              v13 = *(HLOCAL *)&v19[23];
              if ( v12 >= 0 )
                v13 = hMem;
              *(_QWORD *)&v19[23] = v13;
            }
            v8 = sub_18057E01C(v19, &v20, 0LL, &v22);
            if ( v8 >= 0 )
            {
              v14 = v20 == 6;
              a3[1] = v22;
              if ( v14 )
              {
                v8 = sub_180441650(a2, a4);
                if ( v8 >= 0 )
                  *a3 = 0;
              }
              else if ( v20 == 7 )
              {
                *a3 = -2147483647;
              }
            }
            LocalFree(hMem);
            LocalFree(v16);
          }
          sub_1801E7E2C(v18);
        }
      }
      else
      {
        v8 = sub_18044142C((DirectUI::HWNDElement **)&v16);
        if ( v8 >= 0 )
        {
          v9 = v16;
          v10 = (char *)v16 + 376;
          *((_QWORD *)v16 + 46) = a1;
          sub_1800593E8(v10, a2);
          v11 = hInstance;
          *((_QWORD *)v9 + 48) = a3;
          *a3 = 0x80000000;
          *((_QWORD *)v9 + 49) = a4;
          v8 = sub_1800E7798(v11, (LPCWSTR)0x4210, **((HWND **)v9 + 46), (DLGPROC)sub_1804440A0, (LPARAM)v9);
        }
      }
      sub_18010AE00();
    }
    sub_18010AD10();
  }
  return (unsigned int)v8;
}
