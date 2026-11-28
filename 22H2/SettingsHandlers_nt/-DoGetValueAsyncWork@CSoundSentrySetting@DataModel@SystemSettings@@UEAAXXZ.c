/*
 * XREFs of ?DoGetValueAsyncWork@CSoundSentrySetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800584C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CSoundSentrySetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CSoundSentrySetting *this)
{
  int v1; // ebx
  _DWORD *v3; // rcx
  unsigned int v4; // eax
  int pvParam; // [rsp+20h] [rbp-48h] BYREF
  char v6; // [rsp+24h] [rbp-44h]
  int v7; // [rsp+40h] [rbp-28h]

  v1 = -1;
  pvParam = 56;
  if ( SystemParametersInfoW(0x40u, 0x38u, &pvParam, 0) && (v6 & 1) != 0 )
  {
    v3 = &unk_180270FA8;
    v4 = 0;
    while ( *v3 != v7 )
    {
      ++v4;
      v3 += 4;
      if ( v4 >= 4 )
        goto LABEL_8;
    }
    v1 = v4;
  }
LABEL_8:
  if ( v1 == -1 )
    v1 = 0;
  *((_DWORD *)this + 54) = v1;
}
