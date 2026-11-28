/*
 * XREFs of sub_18036AF50 @ 0x18036AF50
 * Callers:
 *     sub_180369750 @ 0x180369750 (sub_180369750.c)
 *     sub_180369CF0 @ 0x180369CF0 (sub_180369CF0.c)
 *     sub_18036D100 @ 0x18036D100 (sub_18036D100.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800F90A4 @ 0x1800F90A4 (sub_1800F90A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18036DF40 @ 0x18036DF40 (sub_18036DF40.c)
 *     sub_18036E1CC @ 0x18036E1CC (sub_18036E1CC.c)
 *     sub_180370178 @ 0x180370178 (sub_180370178.c)
 *     sub_180370604 @ 0x180370604 (sub_180370604.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18036AF50(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  int ObjectProperties; // edi
  int v5; // r14d
  __int64 Property; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  const WCHAR **v9; // r13
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // r9
  BOOL v12; // ebx
  __int64 v13; // rdx
  int v14; // r12d
  int *v15; // rbx
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  const WCHAR *v20; // r8
  __int64 v22; // [rsp+28h] [rbp-A9h]
  int *v23; // [rsp+48h] [rbp-89h] BYREF
  __int64 v24; // [rsp+50h] [rbp-81h] BYREF
  __int64 v25; // [rsp+58h] [rbp-79h] BYREF
  unsigned int v26; // [rsp+60h] [rbp-71h]
  __int64 v27; // [rsp+68h] [rbp-69h]
  GUID rguid; // [rsp+70h] [rbp-61h] BYREF
  __int128 v29; // [rsp+80h] [rbp-51h]
  int v30; // [rsp+90h] [rbp-41h]
  int v31; // [rsp+94h] [rbp-3Dh]
  __int64 v32; // [rsp+98h] [rbp-39h]
  OLECHAR sz[40]; // [rsp+A8h] [rbp-29h] BYREF

  v3 = a1 + 48;
  ObjectProperties = sub_180092E30((_WORD *)(a1 + 48), 260LL, a2);
  v5 = 0;
  if ( ObjectProperties >= 0 )
  {
    rguid = stru_180625EE0;
    v29 = xmmword_1806586F8;
    v30 = 2;
    v31 = 0;
    v32 = 0LL;
    ObjectProperties = DevGetObjectProperties(1LL, v3, 0LL);
    if ( ObjectProperties >= 0 )
    {
      Property = DevFindProperty(&xmmword_1806586F8, 0LL, 0LL, v26);
      if ( Property && *(_DWORD *)(Property + 32) == 13 )
        rguid = *(GUID *)*(_QWORD *)(Property + 40);
      else
        ObjectProperties = -2147418113;
      DevFreeObjectProperties(v26);
      if ( ObjectProperties >= 0 )
      {
        StringFromGUID2(&rguid, sz, 39);
        v9 = (const WCHAR **)(a1 + 584);
        v10 = -1LL;
        v11 = -1LL;
        do
          ++v11;
        while ( sz[v11] );
        ObjectProperties = sub_180086AE0(v8, v7, sz, v11, v27, (char **)(a1 + 584));
        if ( ObjectProperties >= 0 && (int)sub_180370604(a1, v3) < 0 )
        {
          ObjectProperties = sub_180370178(a1, v3);
          v12 = ObjectProperties >= 0;
          if ( (int)sub_18036E1CC(a1, *v9, &v24, &v25) >= 0 )
          {
            ObjectProperties = 0;
            v14 = 0;
            if ( !v12 )
            {
              v23 = 0LL;
              ObjectProperties = sub_18036DF40(&rguid, v13, &v23);
              v15 = v23;
              if ( ObjectProperties >= 0 )
              {
                while ( 1 )
                {
                  v16 = v15 ? *v15 : 0;
                  if ( v5 >= v16 )
                    break;
                  v17 = sub_180049680(v15, v5);
                  if ( (int)sub_180370178(a1, v17) >= 0 )
                  {
                    v14 = 1;
                    break;
                  }
                  ++v5;
                }
              }
              if ( v15 )
                sub_1800F90A4((void **)&v23);
              if ( ObjectProperties >= 0 )
              {
                if ( v14 )
                {
                  ObjectProperties = -2147023728;
                }
                else
                {
                  *(_DWORD *)(a1 + 576) = 1;
                  CoTaskMemFree(*(LPVOID *)(a1 + 16));
                  v20 = *v9;
                  do
                    ++v10;
                  while ( v20[v10] );
                  ObjectProperties = sub_180086AE0(v19, v18, v20, v10, v22, (char **)(a1 + 16));
                }
              }
            }
            CoTaskMemFree(*(LPVOID *)(a1 + 24));
            *(_QWORD *)(a1 + 24) = v24;
            CoTaskMemFree(*(LPVOID *)(a1 + 32));
            *(_QWORD *)(a1 + 32) = v25;
          }
        }
      }
    }
  }
  return (unsigned int)ObjectProperties;
}
