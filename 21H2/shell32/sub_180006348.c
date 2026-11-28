/*
 * XREFs of sub_180006348 @ 0x180006348
 * Callers:
 *     sub_180003E30 @ 0x180003E30 (sub_180003E30.c)
 *     sub_180457F14 @ 0x180457F14 (sub_180457F14.c)
 * Callees:
 *     sub_180006750 @ 0x180006750 (sub_180006750.c)
 *     sub_180006798 @ 0x180006798 (sub_180006798.c)
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_180096014 @ 0x180096014 (sub_180096014.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1800BD2D8 @ 0x1800BD2D8 (sub_1800BD2D8.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180006348(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r14
  HRESULT v5; // esi
  unsigned int v6; // r12d
  DWORD *v7; // rdi
  __int64 v8; // rax
  DWORD v9; // ebx
  DWORD v10; // r13d
  DWORD v11; // r12d
  __int64 v12; // rax
  unsigned int v13; // r14d
  signed int v14; // r15d
  unsigned int v15; // ebx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v21; // rbx
  DWORD pcbData; // [rsp+60h] [rbp-A0h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp-98h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h] BYREF
  RESTRICTIONS pvData; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v26; // [rsp+7Ch] [rbp-84h]
  DWORD v27; // [rsp+80h] [rbp-80h]
  int v28; // [rsp+84h] [rbp-7Ch]
  HKEY hkey; // [rsp+88h] [rbp-78h] BYREF
  __int64 v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  __int64 v32; // [rsp+A0h] [rbp-60h]
  int v33; // [rsp+A8h] [rbp-58h] BYREF
  LPITEMIDLIST ppidl; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v35; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-40h]
  IID v37; // [rsp+C8h] [rbp-38h] BYREF
  int v38; // [rsp+D8h] [rbp-28h]
  __int64 v39; // [rsp+E0h] [rbp-20h]
  HKEY hKey[64]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR Name[64]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v28 = a4;
  v32 = a3;
  v31 = a2;
  v4 = a1;
  v30 = a1;
  v5 = -2147024882;
  if ( a2 )
  {
    v5 = SHGetIDListFromObject(*(IUnknown **)(a1 + 40), &ppidl);
    if ( v5 >= 0 )
    {
      v6 = sub_180006798(ppidl, hKey);
      v26 = v6;
      v7 = (DWORD *)sub_1800C51B0(16LL);
      v24 = 0LL;
      if ( v7 && (unsigned int)sub_1800BD2D8(&v24, 5LL) )
      {
        v5 = 0;
        v33 = 0;
        if ( v6 )
        {
          v8 = 0LL;
          do
          {
            v9 = *v7;
            v27 = *v7;
            if ( !RegOpenKeyExW(hKey[v8], L"shellex\\DragDropHandlers", 0, 0x20019u, &phkResult) )
            {
              pcbData = *v7;
              v37 = stru_180625EE0;
              v10 = 0;
              if ( !RegEnumKeyW(phkResult, 0, Name, 0x40u) )
              {
                v11 = pcbData;
                do
                {
                  if ( !RegOpenKeyExW(phkResult, Name, 0, 0x20019u, &hkey) )
                  {
                    pcbData = 4;
                    if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
                    {
                      if ( (unsigned int)SHCORE_200(Name, &v35)
                        || (pcbData = 128, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&pcbData))
                        && (unsigned int)SHCORE_200(Name, &v35) )
                      {
                        v12 = v35 - *(_QWORD *)&v37.Data1;
                        if ( v35 == *(_QWORD *)&v37.Data1 )
                          v12 = v36 - *(_QWORD *)v37.Data4;
                        v13 = 0x7FFFFFFF;
                        if ( !v12 )
                          v13 = v11;
                        v14 = *v7;
                        v15 = 0;
                        if ( (int)*v7 <= 0 )
                        {
LABEL_24:
                          sub_180043CB0(v7, v13, &v35);
                        }
                        else
                        {
                          while ( 1 )
                          {
                            v16 = (_QWORD *)sub_180040E20(v7, v15);
                            v17 = v35 - *v16;
                            if ( v35 == *v16 )
                              v17 = v36 - v16[1];
                            if ( !v17 )
                              break;
                            if ( (int)++v15 >= v14 )
                              goto LABEL_24;
                          }
                        }
                      }
                    }
                    RegCloseKey(hkey);
                  }
                  ++v10;
                }
                while ( !RegEnumKeyW(phkResult, v10, Name, 0x40u) );
                v6 = v26;
                v9 = v27;
              }
              RegCloseKey(phkResult);
            }
            if ( (int)(*v7 - v9) > 0 )
            {
              v21 = *v7 - v9;
              do
              {
                sub_180043CB0(v24, 0x7FFFFFFFLL, &v33);
                --v21;
              }
              while ( v21 );
            }
            v8 = (unsigned int)(v33 + 1);
            v33 = v8;
          }
          while ( (unsigned int)v8 < v6 );
          v4 = v30;
        }
        *(_QWORD *)&v37.Data1 = v31;
        *(_QWORD *)v37.Data4 = 0x100000000000LL;
        v38 = 0x7FFF;
        v39 = 0LL;
        v18 = *(_QWORD *)(v4 + 8);
        v19 = sub_180040E20(v24, 0LL);
        sub_180096014(
          v32,
          *(_QWORD *)(v4 + 64),
          v6,
          (unsigned int)hKey,
          0LL,
          (__int64)ppidl,
          (__int64)&v37,
          v28 != 0,
          (__int64)v7,
          v19,
          v18);
      }
      sub_1800C5110(v7);
      sub_18002BDEC(&v24);
      sub_180006750(hKey, v6);
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v5;
}
