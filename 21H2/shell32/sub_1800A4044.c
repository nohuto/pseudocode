/*
 * XREFs of sub_1800A4044 @ 0x1800A4044
 * Callers:
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004B5B8 @ 0x18004B5B8 (sub_18004B5B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18012CABC @ 0x18012CABC (sub_18012CABC.c)
 */

__int64 __fastcall sub_1800A4044(__int64 a1, __int64 a2)
{
  unsigned int v2; // r14d
  unsigned int v4; // edi
  __int64 v5; // rcx
  HKEY v6; // rbx
  int ValueW; // eax
  bool v8; // sf
  __int64 v9; // rcx
  HKEY v10; // rbx
  int v11; // eax
  bool v12; // sf
  DWORD pcbData; // [rsp+40h] [rbp-49h] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-41h] BYREF
  OLECHAR sz[40]; // [rsp+60h] [rbp-29h] BYREF

  v2 = a2;
  LOBYTE(a2) = 1;
  v4 = 0;
  sub_18012CABC(&dword_180706F18, a2);
  if ( !*(_QWORD *)(sub_180040E20(*(_QWORD *)(a1 + 128), v2) + 8) )
    return 1;
  v5 = *(_QWORD *)(a1 + 128);
  pclsid = stru_180625EE0;
  if ( *(_QWORD *)(sub_180040E20(v5, v2) + 8) )
  {
    v6 = *(HKEY *)(sub_180040E20(*(_QWORD *)(a1 + 128), v2) + 8);
    memset(sz, 0, 0x4EuLL);
    pcbData = 78;
    ValueW = RegGetValueW(v6, 0LL, L"CommandStateHandler", 2u, 0LL, sz, &pcbData);
    v8 = ValueW < 0;
    if ( ValueW )
    {
      sz[0] = 0;
      if ( ValueW > 0 )
      {
        ValueW = (unsigned __int16)ValueW | 0x80070000;
        v8 = ValueW < 0;
      }
    }
    if ( !v8 )
    {
      if ( CLSIDFromString(sz, &pclsid) < 0 )
        goto LABEL_8;
      ValueW = 0;
    }
    if ( ValueW >= 0 )
      goto LABEL_20;
  }
LABEL_8:
  v9 = *(_QWORD *)(a1 + 128);
  pclsid = stru_180625EE0;
  if ( *(_QWORD *)(sub_180040E20(v9, v2) + 8) )
  {
    v10 = *(HKEY *)(sub_180040E20(*(_QWORD *)(a1 + 128), v2) + 8);
    memset(sz, 0, 0x4EuLL);
    pcbData = 78;
    v11 = RegGetValueW(v10, 0LL, L"ExplorerCommandHandler", 2u, 0LL, sz, &pcbData);
    v12 = v11 < 0;
    if ( v11 )
    {
      sz[0] = 0;
      if ( v11 > 0 )
      {
        v11 = (unsigned __int16)v11 | 0x80070000;
        v12 = v11 < 0;
      }
    }
    if ( !v12 )
    {
      if ( CLSIDFromString(sz, &pclsid) < 0 )
        return v4;
      v11 = 0;
    }
    if ( v11 >= 0 )
LABEL_20:
      LOBYTE(v4) = !sub_18004B5B8(a1, v2, (__int64)L"CommandStateSync");
  }
  return v4;
}
