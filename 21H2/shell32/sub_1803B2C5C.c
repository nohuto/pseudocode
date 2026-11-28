/*
 * XREFs of sub_1803B2C5C @ 0x1803B2C5C
 * Callers:
 *     sub_1803BBA00 @ 0x1803BBA00 (sub_1803BBA00.c)
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     ILRemoveLastID @ 0x1800D8910 (ILRemoveLastID.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029B99C @ 0x18029B99C (sub_18029B99C.c)
 *     sub_1803B28D8 @ 0x1803B28D8 (sub_1803B28D8.c)
 *     sub_1803B3514 @ 0x1803B3514 (sub_1803B3514.c)
 *     sub_1803B7228 @ 0x1803B7228 (sub_1803B7228.c)
 */

__int64 __fastcall sub_1803B2C5C(__int64 a1, __int64 a2)
{
  int v4; // edi
  LPITEMIDLIST v5; // rbx
  LPITEMIDLIST v6; // rsi
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST v10; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v11; // [rsp+58h] [rbp-A8h] BYREF
  int v12; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v13[40]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v14[264]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v15[528]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 64LL))(a2, &v12);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a2 + 48LL))(a2, v13, 16LL);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)a2 + 32LL))(a2, v14, 260LL);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a2 + 40LL))(a2, v15, 260LL);
        if ( v4 >= 0 )
        {
          v5 = 0LL;
          pv = 0LL;
          if ( (unsigned int)(v12 - 1) > 2 )
          {
            v4 = -2147467259;
LABEL_23:
            if ( v4 >= 0 )
            {
              sub_1803B7228(L"Sending SHCNE_UPDATEDIR to ", v5);
              SHChangeNotify(4096, 0, v5, 0LL);
            }
            goto LABEL_25;
          }
          v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 56LL))(a2, &v11);
          if ( v4 < 0 )
          {
LABEL_25:
            CoTaskMemFree(v5);
            return (unsigned int)v4;
          }
          v4 = sub_1803B3514(a1, v13, v14, v11, 0, &pv, &ppidl);
          if ( v4 < 0 )
          {
            v5 = (LPITEMIDLIST)pv;
            goto LABEL_21;
          }
          if ( ((v12 - 1) & 0xFFFFFFFD) == 0 )
          {
            v5 = (LPITEMIDLIST)pv;
            ILRemoveLastID((LPITEMIDLIST)pv);
            if ( (int)sub_18029B99C(0, v5, &v10) >= 0 )
            {
              CoTaskMemFree(v5);
              v5 = v10;
            }
            v6 = ppidl;
            if ( (int)sub_1803B28D8(&ppidl->mkid.cb, v14, (__int64)&stru_18062A548, &pv) < 0 )
              ILRemoveLastID(v5);
            else
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
            goto LABEL_19;
          }
          v6 = ppidl;
          if ( (int)sub_1803B28D8(&ppidl->mkid.cb, v14, (__int64)&stru_18062A548, &v10) < 0 )
          {
            if ( SHGetKnownFolderIDList_0(&stru_180616FE0, 0, 0LL, &ppidl) >= 0 )
            {
              CoTaskMemFree(pv);
              v5 = ppidl;
              goto LABEL_19;
            }
          }
          else
          {
            (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&v10->mkid.cb + 16LL))(v10);
          }
          v5 = (LPITEMIDLIST)pv;
LABEL_19:
          CoTaskMemFree(v6);
LABEL_21:
          CoTaskMemFree(v11);
          goto LABEL_23;
        }
      }
    }
  }
  return (unsigned int)v4;
}
