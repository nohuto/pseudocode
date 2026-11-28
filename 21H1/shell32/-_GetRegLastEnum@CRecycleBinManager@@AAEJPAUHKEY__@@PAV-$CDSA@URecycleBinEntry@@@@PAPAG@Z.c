/*
 * XREFs of ?_GetRegLastEnum@CRecycleBinManager@@AAEJPAUHKEY__@@PAV?$CDSA@URecycleBinEntry@@@@PAPAG@Z @ 0x6991996F
 * Callers:
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AAEJPAUHKEY__@@PAUIRecycleBin@@@Z @ 0x6991B387 (-_ValidateRegLastEnum@CRecycleBinManager@@AAEJPAUHKEY__@@PAUIRecycleBin@@@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     ?Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x6995D30C (-Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

signed int __thiscall CRecycleBinManager::_GetRegLastEnum(_DWORD *this, HKEY a2, HDSA *a3, _DWORD *a4)
{
  int *v5; // eax
  int v6; // eax
  int v7; // edi
  signed int v8; // esi
  DWORD v9; // eax
  _WORD *v10; // edi
  LSTATUS ValueW; // eax
  LSTATUS v12; // eax
  bool v13; // sf
  int *v14; // eax
  int v15; // eax
  HDSA v16; // eax
  const WCHAR *v17; // ebx
  PWSTR v18; // eax
  unsigned int v20; // [esp+0h] [ebp-2Ch]
  void **v21; // [esp+4h] [ebp-28h]
  PWSTR v22; // [esp+10h] [ebp-1Ch]
  void *pvData; // [esp+18h] [ebp-14h] BYREF
  _DWORD pitem[2]; // [esp+1Ch] [ebp-10h] BYREF
  DWORD pcbData; // [esp+24h] [ebp-8h] BYREF

  *a4 = 0;
  v5 = (int *)this[12];
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  v7 = 42 * v6 + 1;
  v8 = _AllocArray<unsigned short,CTCoAllocPolicy>(0, 1, v7, &pvData);
  if ( v8 >= 0 )
  {
    v9 = 2 * v7;
    v10 = pvData;
    pcbData = v9;
    ValueW = SHRegGetValueW(a2, 0, L"LastEnum", 32, 0, pvData, &pcbData);
    v8 = ValueW;
    if ( ValueW > 0 )
      v8 = (unsigned __int16)ValueW | 0x80070000;
    if ( v8 == -2147024662 )
    {
      v8 = CTCoAllocPolicy::Realloc(v10, pcbData, &pvData, v20, v21);
      if ( v8 < 0 )
      {
LABEL_20:
        CoTaskMemFree(v10);
        return v8;
      }
      v10 = pvData;
      v12 = SHRegGetValueW(a2, 0, L"LastEnum", 32, 0, pvData, &pcbData);
      v8 = v12;
      v13 = v12 < 0;
      if ( v12 <= 0 )
      {
LABEL_9:
        if ( !v13 )
        {
          v14 = (int *)this[12];
          if ( v14 )
            v15 = *v14;
          else
            v15 = 0;
          v16 = DSA_Create(8, v15);
          *a3 = v16;
          if ( v16 )
          {
            v17 = v10;
            v8 = 0;
            if ( *v10 )
            {
              do
              {
                v18 = StrStrW(v17, L",");
                if ( v18 )
                {
                  v22 = v18 + 1;
                  if ( v18[1] )
                  {
                    pitem[0] = StrToIntW(v17);
                    pitem[1] = v22;
                    g_pfn_DSA_InsertItem(*a3, 0x7FFFFFFF, pitem);
                  }
                }
                v17 += wcslen(v17) + 1;
              }
              while ( *v17 );
              v8 = 0;
              v10 = pvData;
            }
            *a4 = v10;
            v10 = 0;
          }
          else
          {
            v8 = -2147024882;
          }
        }
        goto LABEL_20;
      }
      v8 = (unsigned __int16)v12 | 0x80070000;
    }
    v13 = v8 < 0;
    goto LABEL_9;
  }
  return v8;
}
