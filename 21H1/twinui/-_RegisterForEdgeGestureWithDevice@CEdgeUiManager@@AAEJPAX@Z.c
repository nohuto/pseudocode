/*
 * XREFs of ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AAEJPAX@Z @ 0x10234A32
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x100BF176 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UAGJPAX@Z @ 0x10233CF0 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UAGJPAX@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YGHK@Z @ 0x100B9C77 (-IsBiDiLocale@@YGHK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

unsigned int __thiscall CEdgeUiManager::_RegisterForEdgeGestureWithDevice(CEdgeUiManager *this, void *a2)
{
  int *v2; // esi
  LANGID ThreadUILanguage; // ax
  unsigned int v4; // edi
  _DWORD *v5; // ecx
  void *v6; // eax
  char *v7; // edx
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // eax
  signed int LastError; // eax
  bool v12; // sf
  size_t v14; // [esp-4h] [ebp-64h]
  _BYTE *v15; // [esp+Ch] [ebp-54h]
  char *v16; // [esp+10h] [ebp-50h]
  int *v17; // [esp+14h] [ebp-4Ch]
  _BYTE v19[8]; // [esp+1Ch] [ebp-44h] BYREF
  _BYTE v20[56]; // [esp+24h] [ebp-3Ch] BYREF

  v2 = &dword_100401E4;
  v17 = &dword_100401E4;
  ThreadUILanguage = GetThreadUILanguage();
  if ( IsBiDiLocale((void *)ThreadUILanguage) )
  {
    v2 = dword_100401D4;
    v17 = dword_100401D4;
  }
  LODWORD(v14) = 64;
  v4 = 0;
  memset(v19, 0, v14);
  v5 = v20;
  v6 = a2;
  v7 = (char *)this + 216;
  v15 = v20;
  v8 = 0;
  v16 = (char *)this + 216;
  do
  {
    *(v5 - 2) = v6;
    *v5 = v2[v8];
    v9 = *((_DWORD *)this + 34);
    if ( v9 == 1 || v9 == 2 && v8 != 2 && v8 != 3 )
    {
      v10 = (*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)v7 + 12))(
              *(_DWORD *)(**(_DWORD **)v7 + 12),
              *(_DWORD *)v7);
      v5 = v15;
      v2 = v17;
      v7 = v16;
    }
    else
    {
      v10 = 0;
    }
    *(v5 - 1) = v10;
    ++v8;
    v6 = a2;
    v7 += 4;
    v5 += 4;
    v16 = v7;
    v15 = v5;
  }
  while ( v8 < 4 );
  if ( !RegisterEdgy(4, v19) )
  {
    LastError = GetLastError();
    v4 = LastError;
    v12 = LastError < 0;
    if ( LastError > 0 )
    {
      v4 = (unsigned __int16)LastError | 0x80070000;
      v12 = 1;
    }
    if ( !v12 )
      return -2147467259;
  }
  return v4;
}
