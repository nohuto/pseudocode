/*
 * XREFs of ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_0 @ 0x180277570
 * Callers:
 *     <none>
 * Callees:
 *     sub_180004228 @ 0x180004228 (sub_180004228.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     sub_1800B51A8 @ 0x1800B51A8 (sub_1800B51A8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180273258 @ 0x180273258 (sub_180273258.c)
 *     sub_1802760D4 @ 0x1802760D4 (sub_1802760D4.c)
 *     sub_18027644C @ 0x18027644C (sub_18027644C.c)
 *     sub_18027739C @ 0x18027739C (sub_18027739C.c)
 *     sub_18030CC38 @ 0x18030CC38 (sub_18030CC38.c)
 */

__int64 __fastcall UnDecorator::getZName(char *a1, __int64 a2, __int64 a3)
{
  HRESULT v4; // eax
  IStream *v5; // rcx
  HRESULT v6; // r15d
  HDC CompatibleDC; // rax
  HDC v8; // rbx
  int *v9; // r14
  HGDIOBJ v10; // rsi
  HGDIOBJ v11; // r12
  int v12; // edx
  int v13; // r8d
  int v14; // eax
  int v15; // r9d
  int v16; // ecx
  unsigned __int16 v17; // ax
  unsigned int v18; // eax
  __int16 v19; // ax
  __int16 v20; // ax
  __int64 v21; // rcx
  __int64 v22; // r8
  int v24; // [rsp+20h] [rbp-39h]
  unsigned int v25; // [rsp+30h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-21h] BYREF
  HGDIOBJ h; // [rsp+40h] [rbp-19h] BYREF
  void *v28; // [rsp+48h] [rbp-11h] BYREF
  void *v29; // [rsp+50h] [rbp-9h] BYREF
  int v30; // [rsp+58h] [rbp-1h] BYREF
  int v31; // [rsp+60h] [rbp+7h] BYREF
  int v32; // [rsp+64h] [rbp+Bh]
  int v33; // [rsp+68h] [rbp+Fh]
  int v34; // [rsp+6Ch] [rbp+13h]
  int v35[4]; // [rsp+70h] [rbp+17h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064BA10, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v35);
  v4 = sub_18008B750();
  v5 = *(IStream **)a1;
  ppv = 0LL;
  v6 = v4;
  CoGetInterfaceAndReleaseStream(v5, &stru_180620D60, &ppv);
  *(_QWORD *)a1 = 0LL;
  if ( ppv )
  {
    CompatibleDC = CreateCompatibleDC(0LL);
    v8 = CompatibleDC;
    if ( CompatibleDC )
    {
      v9 = (int *)(a1 + 8);
      if ( (int)sub_1800B51A8(CompatibleDC, (LONG *)a1 + 2, &v29, (HBITMAP *)&h) >= 0 )
      {
        v10 = h;
        v11 = SelectObject(v8, h);
        memset(v29, 0, 4LL * *((_DWORD *)a1 + 3) * *v9);
        if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(ppv, &stru_18061F048, &h) >= 0 )
        {
          if ( (*(int (__fastcall **)(HGDIOBJ, int *))(*(_QWORD *)h + 56LL))(h, &v30) >= 0 )
          {
            v14 = *((_DWORD *)a1 + 3);
            v15 = 4;
            v31 = 0;
            v32 = 0;
            v16 = *v9;
            if ( (unsigned int)v30 < 4 )
              v15 = v30;
            v34 = v14;
            v33 = v16;
            if ( (int)sub_18030CC38(v16, v12, v13, v15, v24, &v28) >= 0 )
            {
              sub_18027739C((__int64)h, (int *)&v25);
              if ( (*(int (__fastcall **)(void *, HGDIOBJ, _QWORD))(*(_QWORD *)v28 + 32LL))(v28, h, v25) >= 0 )
              {
                if ( (*(int (__fastcall **)(void *, int *, int *))(*(_QWORD *)v28 + 56LL))(v28, &v31, v35) >= 0 )
                {
                  v32 = v34 + v35[1] - v35[3];
                  v31 += (v33 + v35[0] - v35[2] - v31) / 2;
                }
                if ( (*(int (__fastcall **)(void *, HDC, int *, _QWORD))(*(_QWORD *)v28 + 64LL))(v28, v8, &v31, 0LL) >= 0 )
                {
                  v17 = sub_1802760D4();
                  v18 = sub_180004228((__int64)ppv, v17, 0);
                  if ( v18 )
                    DeleteObject((HGDIOBJ)v18);
                  v19 = sub_1802760D4();
                  sub_180273258((__int64 *)ppv, v19, (int)v10);
                  v10 = 0LL;
                  v20 = sub_18027644C();
                  sub_180273258((__int64 *)ppv, v20, 0);
                }
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
            }
          }
          (*(void (__fastcall **)(HGDIOBJ))(*(_QWORD *)h + 16LL))(h);
        }
        SelectObject(v8, v11);
        if ( v10 )
          DeleteObject(v10);
      }
      DeleteDC(v8);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( !v6 )
    CoUninitialize();
  LocalFree(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v21, &stru_180649FD0, v22, 1u, (PEVENT_DATA_DESCRIPTOR)v35);
  return 0LL;
}
