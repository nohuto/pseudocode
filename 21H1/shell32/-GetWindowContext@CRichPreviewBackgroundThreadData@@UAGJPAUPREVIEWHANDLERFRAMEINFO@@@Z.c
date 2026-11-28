/*
 * XREFs of ?GetWindowContext@CRichPreviewBackgroundThreadData@@UAGJPAUPREVIEWHANDLERFRAMEINFO@@@Z @ 0x69C64210
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

unsigned int __stdcall CRichPreviewBackgroundThreadData::GetWindowContext(
        CRichPreviewBackgroundThreadData *this,
        struct PREVIEWHANDLERFRAMEINFO *a2)
{
  WORD *p_key; // edx
  int i; // ecx
  WORD v4; // ax
  int v5; // ecx
  char *v6; // edx
  __int16 v7; // ax
  unsigned int v8; // ebx
  _WORD *v9; // edx
  int j; // ecx
  __int16 v11; // ax
  HACCEL v12; // eax
  signed int LastError; // eax
  bool v14; // sf
  size_t v16; // [esp-4h] [ebp-19Ch]
  tagACCEL paccel; // [esp+8h] [ebp-190h] BYREF
  char v18; // [esp+A6h] [ebp-F2h] BYREF
  _BYTE v19[72]; // [esp+142h] [ebp-56h] BYREF
  __int16 v20; // [esp+18Ah] [ebp-Eh]
  char v21; // [esp+18Eh] [ebp-Ah]
  __int16 v22; // [esp+190h] [ebp-8h]

  LODWORD(v16) = 392;
  paccel.fVirt = 0;
  memset(&paccel.cmd, 0, v16);
  p_key = &paccel.key;
  for ( i = 0; i < 26; ++i )
  {
    v4 = i + 65;
    *((_BYTE *)p_key - 2) = 17;
    *p_key = v4;
    p_key += 3;
  }
  v5 = 0;
  v6 = &v18;
  do
  {
    v7 = v5 + 65;
    *(v6 - 2) = 9;
    ++v5;
    *(_WORD *)v6 = v7;
    v6 += 6;
  }
  while ( v5 < 26 );
  v8 = 0;
  v9 = v19;
  for ( j = 0; j < 12; ++j )
  {
    v11 = j + 112;
    *((_BYTE *)v9 - 2) = 1;
    *v9 = v11;
    v9 += 3;
  }
  v20 = 9;
  v22 = 9;
  v19[70] = 1;
  v21 = 5;
  v12 = CreateAcceleratorTableW(&paccel, 66);
  a2->haccel = v12;
  if ( v12 )
  {
    a2->cAccelEntries = CopyAcceleratorTableW(v12, 0, 0);
  }
  else
  {
    LastError = GetLastError();
    v8 = LastError;
    v14 = LastError < 0;
    if ( LastError > 0 )
    {
      v8 = (unsigned __int16)LastError | 0x80070000;
      v14 = 1;
    }
    if ( !v14 )
      return -2147467259;
  }
  return v8;
}
