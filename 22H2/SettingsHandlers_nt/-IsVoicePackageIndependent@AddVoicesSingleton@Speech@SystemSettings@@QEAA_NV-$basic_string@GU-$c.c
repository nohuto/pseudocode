/*
 * XREFs of ?IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C5218
 * Callers:
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800C4C00 (-RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_s.c)
 *     ?get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800D1C40 (-get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

bool __fastcall SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageIndependent(__int64 a1, char *a2)
{
  char *v2; // r9
  __int64 v3; // rdi
  __int64 v4; // r11
  unsigned __int64 v5; // r8
  __int64 i; // rcx
  __int64 v7; // rax
  __int64 v8; // rbp
  _QWORD *j; // rbx
  __int64 v10; // rax
  char *v11; // rax
  unsigned __int64 v12; // rsi
  char *v13; // r9
  __int64 v14; // r8
  signed __int64 v15; // r9
  unsigned __int16 v16; // cx
  int v17; // eax
  _QWORD *v18; // rax
  char *v19; // rcx
  __int64 v20; // rcx
  unsigned __int16 v21; // r8
  int v22; // eax

  v2 = a2;
  v3 = qword_18033E600;
  v4 = *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v2 = *(char **)a2;
  v5 = 0LL;
  for ( i = 0xCBF29CE484222325uLL; v5 < 2 * v4; i = 0x100000001B3LL * (v7 ^ i) )
    v7 = (unsigned __int8)v2[v5++];
  v8 = 2 * (qword_18033E628 & i);
  for ( j = *(_QWORD **)(qword_18033E610 + 16 * (qword_18033E628 & i)); ; j = (_QWORD *)*j )
  {
    if ( *(_QWORD *)(qword_18033E610 + 8 * v8) == qword_18033E600 )
      v10 = qword_18033E600;
    else
      v10 = **(_QWORD **)(qword_18033E610 + 8 * v8 + 8);
    if ( j == (_QWORD *)v10 )
    {
      j = (_QWORD *)qword_18033E600;
      goto LABEL_37;
    }
    v11 = a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v11 = *(char **)a2;
    v12 = j[5];
    v13 = (char *)(j + 2);
    if ( v12 >= 8 )
      v13 = (char *)j[2];
    v14 = j[4];
    if ( v14 == v4 )
    {
      if ( v14 )
      {
        v15 = v13 - v11;
        while ( 1 )
        {
          v16 = *(_WORD *)&v11[v15];
          if ( v16 != *(_WORD *)v11 )
            break;
          v11 += 2;
          if ( !--v14 )
            goto LABEL_19;
        }
        v17 = v16 < *(_WORD *)v11 ? -1 : 1;
      }
      else
      {
LABEL_19:
        v17 = 0;
      }
      if ( !v17 )
        break;
    }
  }
  v18 = j + 2;
  if ( v12 >= 8 )
    v18 = (_QWORD *)*v18;
  v19 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v19 = *(char **)a2;
  if ( v4 )
  {
    v20 = v19 - (char *)v18;
    while ( 1 )
    {
      v21 = *(_WORD *)((char *)v18 + v20);
      if ( v21 != *(_WORD *)v18 )
        break;
      v18 = (_QWORD *)((char *)v18 + 2);
      if ( !--v4 )
        goto LABEL_31;
    }
    v22 = v21 < *(_WORD *)v18 ? -1 : 1;
  }
  else
  {
LABEL_31:
    v22 = 0;
  }
  if ( v22 )
    j = (_QWORD *)qword_18033E600;
LABEL_37:
  std::wstring::~wstring((char **)a2);
  return j != (_QWORD *)v3;
}
