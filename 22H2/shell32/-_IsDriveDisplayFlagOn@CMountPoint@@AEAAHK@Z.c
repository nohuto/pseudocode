/*
 * XREFs of ?_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z @ 0x180297DC4
 * Callers:
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x180297230 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMountPoint::_IsDriveDisplayFlagOn(CMountPoint *this, int a2)
{
  unsigned int v4; // esi
  int Value; // ebx
  LSTATUS ValueFromHKCUHKLM; // eax
  int v7; // ecx
  __int64 v8; // rbx
  _DWORD *v9; // r14
  int v10; // ebp
  _QWORD *v11; // r15
  unsigned int v12; // ebx
  unsigned int v13; // eax
  int v14; // eax
  int v15; // r8d
  _DWORD *v16; // rdx
  unsigned int v17; // ecx
  int v18; // edi
  int v19; // edi
  int v20; // edi
  int v21; // edi
  unsigned int v22; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != dword_1806FFD50 )
  {
    pcbData = 4;
    ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                          L"ShowDriveLettersFirst",
                          24,
                          0LL,
                          &dword_180705938,
                          &pcbData);
    v7 = dword_180705938;
    dword_1806FFD50 = Value;
    if ( ValueFromHKCUHKLM )
      v7 = 0;
    dword_180705938 = v7;
  }
  v8 = 5LL;
  v9 = dword_180705940;
  v10 = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS);
  if ( dword_1806FFD54 != v10 )
  {
    v11 = &off_1805F7000;
    do
    {
      *v9++ = SHWindowsPolicy(*v11++);
      --v8;
    }
    while ( v8 );
    dword_1806FFD54 = v10;
  }
  v12 = 0;
  switch ( a2 )
  {
    case 1:
      v12 = dword_180705938 & 1;
      break;
    case 2:
      v12 = dword_180705938 & 4;
      break;
    case 3:
      v12 = dword_180705938 & 2;
      break;
  }
  if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 368LL))(this) )
  {
    v13 = dword_180705950;
  }
  else
  {
    v14 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 600LL))(this);
    v15 = 0;
    v16 = dword_180655100;
    v17 = 0;
    while ( v14 != *v16 )
    {
      ++v17;
      v16 += 2;
      if ( v17 >= 4 )
        goto LABEL_22;
    }
    v15 = dword_180655100[2 * v17 + 1];
LABEL_22:
    v13 = dword_180705940[v15];
  }
  v18 = a2 - 1;
  if ( v18 )
  {
    v19 = v18 - 1;
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( !v21 )
        {
          v22 = v13 >> 2;
          return (v22 & 1) == 0;
        }
        if ( v21 == 1 )
        {
          v22 = v13 >> 4;
          return (v22 & 1) == 0;
        }
      }
      else
      {
        if ( (v13 & 1) == 0 )
          return v12;
        return v4;
      }
    }
    else if ( (v13 & 2) != 0 )
    {
      return 1;
    }
  }
  else if ( (v13 & 2) != 0 )
  {
    return 1;
  }
  return v12;
}
