/*
 * XREFs of ?SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18006B100
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z @ 0x18006CA60 (-_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::SetValue(RTL_SRWLOCK *this, HSTRING string)
{
  RTL_SRWLOCK *v2; // rsi
  unsigned int v5; // edi
  const unsigned __int16 *StringRawBuffer; // rax
  bool v7; // r8
  const struct SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *Voice; // rax
  const struct SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v9; // rbx
  const struct SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v10; // rdx
  _WORD *v11; // rax
  char v12; // cl
  _WORD *pvData; // rcx
  __int64 v14; // rax
  LSTATUS v15; // eax

  v2 = this + 37;
  v5 = 0;
  AcquireSRWLockExclusive(this + 37);
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  Voice = SystemSettings::DataModel::CNarratorVoicesSetting::_FindVoice(
            (SystemSettings::DataModel::CNarratorVoicesSetting *)this,
            StringRawBuffer,
            v7);
  v9 = Voice;
  if ( Voice )
  {
    if ( this[32].Ptr != Voice )
    {
      if ( !*((_BYTE *)Voice + 72) )
      {
        v10 = (const struct SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *)((char *)Voice + 24);
        v11 = (_WORD *)*((_QWORD *)Voice + 3);
        if ( !v11 || (v12 = 0, !*v11) )
          v12 = 1;
        Voice = v9;
        if ( v12 )
          Voice = v10;
      }
      pvData = *(_WORD **)Voice;
      v14 = -1LL;
      do
        ++v14;
      while ( pvData[v14] );
      v15 = SHSetValueW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Narrator\\NoRoam",
              L"SpeechVoice",
              1u,
              pvData,
              2 * v14 + 2);
      if ( v15 )
      {
        v5 = (unsigned __int16)v15 | 0x80070000;
        if ( v15 <= 0 )
          v5 = v15;
      }
      else
      {
        this[32].Ptr = v9;
      }
    }
  }
  else
  {
    v5 = -2147024809;
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v5;
}
