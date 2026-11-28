/*
 * XREFs of sub_18058468C @ 0x18058468C
 * Callers:
 *     sub_1805845E4 @ 0x1805845E4 (sub_1805845E4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180583FA8 @ 0x180583FA8 (sub_180583FA8.c)
 *     sub_1805840F8 @ 0x1805840F8 (sub_1805840F8.c)
 *     sub_1805841AC @ 0x1805841AC (sub_1805841AC.c)
 *     sub_18058421C @ 0x18058421C (sub_18058421C.c)
 *     sub_18058437C @ 0x18058437C (sub_18058437C.c)
 *     sub_1805849C0 @ 0x1805849C0 (sub_1805849C0.c)
 *     sub_180584F00 @ 0x180584F00 (sub_180584F00.c)
 *     sub_180584FFC @ 0x180584FFC (sub_180584FFC.c)
 */

__int64 __fastcall sub_18058468C(unsigned int a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 DeviceInfoList; // rax
  __int64 v6; // rdi
  unsigned int LastError; // ebx
  __int64 v8; // rdx
  unsigned int v9; // eax
  __int64 v10; // rdx
  char v11; // al
  _WORD v13[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v14; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v15; // [rsp+40h] [rbp-C8h] BYREF
  _OWORD v16[3]; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v17[3]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v18[12]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v19[48]; // [rsp+D8h] [rbp-30h] BYREF

  v4 = 0LL;
  v15 = 0LL;
  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v6 = DeviceInfoList;
  if ( DeviceInfoList == -1 )
  {
    LastError = GetLastError();
    goto LABEL_19;
  }
  LastError = sub_180583FA8(DeviceInfoList, (__int64)&unk_1806600B8);
  if ( !LastError )
  {
    LastError = sub_180583FA8(v6, (__int64)&unk_180679858);
    if ( !LastError )
    {
      LastError = sub_1805849C0(v6, a1, v19);
      if ( !LastError )
      {
        LastError = sub_1805840F8(v6, (__int64)v19, v18);
        if ( !LastError )
        {
          LastError = sub_1805840F8(v6, (__int64)v18, v16);
          if ( !LastError )
          {
            LastError = sub_18058437C(v6, (__int64)v16, (char *)v13);
            if ( !LastError )
            {
              if ( LOBYTE(v13[0]) )
              {
                LastError = sub_1805841AC(v6, (__int64)v18, v13);
                if ( LastError )
                  goto LABEL_19;
                v17[0] = v16[0];
                v17[1] = v16[1];
                v17[2] = v16[2];
              }
              else
              {
                LastError = sub_1805841AC(v6, (__int64)v16, v13);
                if ( LastError )
                  goto LABEL_19;
                LastError = sub_1805840F8(v6, (__int64)v16, v17);
                if ( LastError )
                  goto LABEL_19;
              }
              v9 = sub_18058421C(v6, v8, (__int64)v17, &v15);
              v4 = v15;
              LastError = v9;
              if ( !v9 )
              {
                LastError = sub_180584F00(v15, v13[0], &v14);
                if ( !LastError )
                {
                  v10 = v13[0];
                  *(_DWORD *)(a2 + 4) = v14;
                  LastError = sub_180584FFC(v4, v10, &v14);
                  if ( !LastError )
                  {
                    v11 = v14;
                    *(_BYTE *)a2 = (v14 & 2) != 0;
                    if ( (v11 & 1) != 0 )
                      *(_DWORD *)(a2 + 4) = 3;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_19:
  o_free(v4);
  if ( v6 != -1 )
    DevObjDestroyDeviceInfoList(v6);
  return LastError;
}
