/*
 * XREFs of sub_18053F714 @ 0x18053F714
 * Callers:
 *     sub_18038B750 @ 0x18038B750 (sub_18038B750.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18028F96C @ 0x18028F96C (sub_18028F96C.c)
 *     sub_18053EB5C @ 0x18053EB5C (sub_18053EB5C.c)
 *     sub_18053EBDC @ 0x18053EBDC (sub_18053EBDC.c)
 *     sub_18053FA98 @ 0x18053FA98 (sub_18053FA98.c)
 *     sub_18054003C @ 0x18054003C (sub_18054003C.c)
 */

__int64 __fastcall sub_18053F714(__int64 a1, int a2, int a3, HBITMAP *a4)
{
  int Instance; // edi
  unsigned int v9; // edx
  __int64 v10; // rcx
  HMODULE Library; // rsi
  __int64 v12; // rdx
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  HGDIOBJ ho; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF
  __int64 v17; // [rsp+48h] [rbp-8h] BYREF
  HGDIOBJ v18; // [rsp+88h] [rbp+38h] BYREF

  *a4 = 0LL;
  Instance = CoCreateInstance(&stru_180620788, 0LL, 1u, &stru_180620798, (LPVOID *)&v14);
  if ( Instance >= 0 )
  {
    if ( (int)sub_18054003C(a1, &pv, &v18) < 0 )
      goto LABEL_6;
    Instance = sub_18053EBDC((char *)pv, (unsigned int)v18, (HBITMAP *)&ho);
    if ( Instance >= 0 )
    {
      Instance = sub_18053FA98(v14, (_DWORD)ho, a2, a3, (__int64)a4);
      DeleteObject(ho);
    }
    CoTaskMemFree(pv);
    if ( Instance < 0 )
    {
LABEL_6:
      if ( (a3 & 5) == 5 )
      {
        Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
        if ( Library || (Instance = sub_1800B4744(), Instance >= 0) )
        {
          if ( a2 > 152 )
          {
            if ( a2 > 190 )
              v12 = (a2 > 266) + 5292LL;
            else
              v12 = 5291LL;
          }
          else
          {
            v12 = 5290LL;
          }
          Instance = SHCORE_109(Library, v12, L"PNG", &v17);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, HGDIOBJ *))(*(_QWORD *)v14 + 32LL))(
                         v14,
                         v17,
                         0LL,
                         1LL,
                         &ho);
            if ( Instance >= 0 )
            {
              Instance = (*(__int64 (__fastcall **)(HGDIOBJ, _QWORD, LPVOID *))(*(_QWORD *)ho + 104LL))(ho, 0LL, &pv);
              if ( Instance >= 0 )
              {
                Instance = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64, HGDIOBJ *))(*(_QWORD *)v14 + 144LL))(
                             v14,
                             pv,
                             2LL,
                             &v18);
                if ( Instance >= 0 )
                {
                  Instance = sub_18028F96C((__int64)v18, v14, a4);
                  (*(void (__fastcall **)(HGDIOBJ))(*(_QWORD *)v18 + 16LL))(v18);
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
              }
              (*(void (__fastcall **)(HGDIOBJ))(*(_QWORD *)ho + 16LL))(ho);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          FreeLibrary(Library);
        }
      }
      else
      {
        Instance = sub_18053EB5C(v10, v9, (HBITMAP *)&v18);
        if ( Instance >= 0 )
        {
          Instance = sub_18053FA98(v14, (_DWORD)v18, a2, a3, (__int64)a4);
          DeleteObject(v18);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)Instance;
}
