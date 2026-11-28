/*
 * XREFs of ?_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z @ 0x18006CA60
 * Callers:
 *     ?SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18006B100 (-SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18006B4FC (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

const WCHAR **__fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_FindVoice(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        const WCHAR *a2)
{
  unsigned __int64 v2; // rbp
  const WCHAR **v5; // rdi
  unsigned __int64 v6; // rsi
  const WCHAR **v7; // rbx
  const WCHAR *v8; // rdx
  const WCHAR *v9; // rax
  const WCHAR *v10; // r15
  const WCHAR *v11; // rcx
  const WCHAR *v12; // rax
  const WCHAR *v13; // rcx

  v2 = *((_QWORD *)this + 34);
  v5 = 0LL;
  v6 = 0LL;
  while ( v6 < v2 )
  {
    if ( v5 )
      break;
    v7 = *(const WCHAR ***)(*((_QWORD *)this + 33) + 8 * v6);
    v8 = v7[4];
    if ( v8 == (const WCHAR *)-1LL )
    {
      v9 = v7[3];
      if ( v9 )
      {
        do
          v8 = (const WCHAR *)((char *)v8 + 1);
        while ( v9[(_QWORD)v8] );
      }
      else
      {
        LODWORD(v8) = 0;
      }
    }
    v10 = &pszDefault;
    v11 = &pszDefault;
    if ( a2 )
      v10 = a2;
    if ( v7[3] )
      v11 = v7[3];
    if ( CompareStringOrdinal(v11, (int)v8, v10, -(a2 != 0LL), 1) == 2 )
    {
      v5 = v7;
      if ( v7 )
        continue;
    }
    v12 = v7[1];
    if ( v12 == (const WCHAR *)-1LL )
    {
      if ( *v7 )
      {
        do
          v12 = (const WCHAR *)((char *)v12 + 1);
        while ( (*v7)[(_QWORD)v12] );
      }
      else
      {
        LODWORD(v12) = 0;
      }
    }
    v13 = &pszDefault;
    if ( *v7 )
      v13 = *v7;
    if ( CompareStringOrdinal(v13, (int)v12, v10, -(a2 != 0LL), 1) == 2 )
      v5 = v7;
    ++v6;
  }
  return v5;
}
