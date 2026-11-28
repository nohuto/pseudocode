/*
 * XREFs of sub_1805190C4 @ 0x1805190C4
 * Callers:
 *     sub_180517BA4 @ 0x180517BA4 (sub_180517BA4.c)
 * Callees:
 *     sub_18001A904 @ 0x18001A904 (sub_18001A904.c)
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804B4418 @ 0x1804B4418 (sub_1804B4418.c)
 *     sub_180517664 @ 0x180517664 (sub_180517664.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1805190C4(__int64 a1, IUnknown *a2, _QWORD *a3)
{
  int v5; // edi
  __int64 v6; // rcx
  CHAR *v7; // rsi
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  void *v11; // rbx
  LPWSTR lpWideCharStr; // [rsp+20h] [rbp-40h]
  int cchWideChar; // [rsp+28h] [rbp-38h]
  void *ppvObject; // [rsp+30h] [rbp-30h] BYREF
  LPSTREAM ppstm; // [rsp+38h] [rbp-28h] BYREF
  ULARGE_INTEGER pui; // [rsp+40h] [rbp-20h] BYREF
  void *pv[2]; // [rsp+48h] [rbp-18h] BYREF

  ppvObject = 0LL;
  v5 = CreateXmlWriter(&stru_180669FA0, &ppvObject, 0LL);
  if ( v5 >= 0 )
  {
    ppstm = 0LL;
    v5 = CreateStreamOnHGlobal(0LL, 1, &ppstm);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, LPSTREAM))(*(_QWORD *)ppvObject + 24LL))(ppvObject, ppstm);
      if ( v5 >= 0 )
      {
        (*(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 1LL);
        v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4LL, 1LL);
        if ( v5 >= 0 )
        {
          v5 = sub_180517664((__int64 *)&pui);
          if ( v5 >= 0 )
          {
            *(_OWORD *)pv = 0LL;
            v5 = sub_1804B4418(pv, (__int64)ppvObject, pui.QuadPart, a2);
            if ( v5 >= 0 )
            {
              v5 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 248LL))(ppvObject);
              if ( v5 >= 0 )
              {
                v5 = IStream_Reset(ppstm);
                if ( v5 >= 0 )
                {
                  v5 = IStream_Size(ppstm, &pui);
                  if ( v5 >= 0 )
                  {
                    if ( pui.QuadPart <= 0x20000 )
                    {
                      v5 = sub_18004867C(v6, 1, pui.QuadPart, pv);
                      if ( v5 >= 0 )
                      {
                        v7 = (CHAR *)pv[0];
                        v5 = IStream_Read(ppstm, pv[0], pui.LowPart);
                        if ( v5 >= 0 )
                        {
                          v8 = MultiByteToWideChar(0, 0, v7, pui.LowPart, 0LL, 0);
                          v5 = sub_180086AE0(v10, v9, 0LL, v8, (__int64)lpWideCharStr, (char **)pv);
                          if ( v5 >= 0 )
                          {
                            cchWideChar = v8;
                            v11 = pv[0];
                            MultiByteToWideChar(0, 0, v7, pui.LowPart, (LPWSTR)pv[0], cchWideChar);
                            *a3 = v11;
                          }
                        }
                        CoTaskMemFree(v7);
                      }
                    }
                    else
                    {
                      v5 = -2147024882;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    sub_18001A904((__int64 *)&ppstm);
  }
  if ( ppvObject )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
  return (unsigned int)v5;
}
