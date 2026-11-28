/*
 * XREFs of sub_180521100 @ 0x180521100
 * Callers:
 *     sub_18051BD30 @ 0x18051BD30 (sub_18051BD30.c)
 *     sub_180522844 @ 0x180522844 (sub_180522844.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051A474 @ 0x18051A474 (sub_18051A474.c)
 */

__int64 __fastcall sub_180521100(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  int ppv; // [rsp+20h] [rbp-E0h]
  LPVOID v11; // [rsp+30h] [rbp-D0h] BYREF
  void *v12; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v15; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v16[66]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+260h] [rbp+160h] BYREF

  v8 = CoCreateInstance(&stru_180625C30, 0LL, 1u, &stru_1806230A8, &v11);
  if ( v8 >= 0 )
  {
    v8 = SHGetKnownFolderItem_0(&stru_18062EB08, KF_FLAG_DEFAULT, 0LL, &riid, &v12);
    if ( v8 < 0 )
    {
LABEL_21:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
      return (unsigned int)v8;
    }
    v8 = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD))(*(_QWORD *)v11 + 168LL))(v11, v12, 0LL);
    if ( v8 < 0
      || (v8 = (*(__int64 (__fastcall **)(LPVOID, void *))(*(_QWORD *)v11 + 88LL))(v11, v12), v8 < 0)
      || (v8 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v11 + 80LL))(v11, &v14), v8 < 0)
      || (v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v11 + 72LL))(v11, v14 | 0x20u), v8 < 0)
      || (v8 = (*(__int64 (__fastcall **)(LPVOID, void *))(*(_QWORD *)v11 + 192LL))(v11, &unk_180673668), v8 < 0)
      || (v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, unsigned int *))(*(_QWORD *)v11 + 56LL))(v11, a3, &v15),
          v8 < 0) )
    {
LABEL_20:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      goto LABEL_21;
    }
    if ( a2 )
    {
      v8 = sub_18051A474(hInstance, a2, 0, 0x8771u, ppv, (char *)v16);
      if ( v8 < 0 )
      {
LABEL_19:
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v11 + 64LL))(v11, v15);
        goto LABEL_20;
      }
      v8 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v11 + 136LL))(v11, v16);
    }
    if ( v8 >= 0 )
    {
      if ( LoadStringW(hInstance, 0x8773u, Buffer, 260) )
      {
        v8 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)v11 + 144LL))(v11, Buffer);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v11 + 24LL))(v11, a1);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v11 + 160LL))(v11, &v13);
            if ( v8 >= 0 )
            {
              v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64))v13)(v13, &riid, a4);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            }
          }
        }
      }
      else
      {
        v8 = -2147467259;
      }
    }
    goto LABEL_19;
  }
  return (unsigned int)v8;
}
