/*
 * XREFs of ?_InitializeHeaderStructure@OperationTileHeader@@AAEJI@Z @ 0x69C2EF68
 * Callers:
 *     ?_ReInitializeHeaderStructureIfNeeded@OperationTileHeader@@AAEJ_KW4OPERATION_TYPE@@_N22PA_N@Z @ 0x69C2F217 (-_ReInitializeHeaderStructureIfNeeded@OperationTileHeader@@AAEJ_KW4OPERATION_TYPE@@_N22PA_N@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_InitializeTextOrCountHeaderPart@OperationTileHeader@@AAEJPBGIHPA_N@Z @ 0x69C2F0EE (-_InitializeTextOrCountHeaderPart@OperationTileHeader@@AAEJPBGIHPA_N@Z.c)
 *     ?_ResetHeaderDefinition@OperationTileHeader@@AAEXXZ @ 0x69C2F293 (-_ResetHeaderDefinition@OperationTileHeader@@AAEXXZ.c)
 */

int __thiscall OperationTileHeader::_InitializeHeaderStructure(OperationTileHeader *this, unsigned int a2)
{
  int v3; // ecx
  int v4; // eax
  wchar_t *v5; // esi
  int v6; // ebx
  wchar_t *v7; // ebx
  wchar_t *v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edi
  const unsigned __int16 *v11; // ecx
  char v12; // dl
  wchar_t *v13; // edi
  wchar_t *v14; // ecx
  int v15; // ebx
  int v17; // [esp-4h] [ebp-40h]
  wchar_t *v18; // [esp+14h] [ebp-28h]
  int v19; // [esp+18h] [ebp-24h]
  wchar_t *v20; // [esp+1Ch] [ebp-20h]
  char v22; // [esp+26h] [ebp-16h]
  bool v23; // [esp+27h] [ebp-15h] BYREF
  wchar_t *Str; // [esp+28h] [ebp-14h] BYREF
  int v25; // [esp+38h] [ebp-4h]

  Str = 0;
  v25 = 0;
  CoTaskMemFree(0);
  v4 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         (int)this,
         v3,
         ResourceStringAllocCopyExCoAlloc,
         v3,
         (void **)&Str);
  v5 = Str;
  v6 = v4;
  if ( v4 >= 0 )
  {
    OperationTileHeader::_ResetHeaderDefinition(this);
    v7 = _wcsstr(v5, L"<src>");
    v20 = v7;
    v8 = _wcsstr(v5, L"<dst>");
    v18 = v8;
    if ( v7 )
      v9 = v7 - v5;
    else
      v9 = -1;
    if ( v8 )
      v10 = v8 - v5;
    else
      v10 = -1;
    if ( v9 < v10 )
      v10 = v9;
    v11 = v5;
    v23 = 0;
    if ( !v20 && !v8 )
    {
      v15 = 0;
      goto LABEL_25;
    }
    v19 = OperationTileHeader::_InitializeTextOrCountHeaderPart(this, v5, v10, 0, &v23);
    if ( v19 < 0 )
    {
      v6 = v19;
      goto LABEL_27;
    }
    if ( v9 == v10 )
    {
      v12 = 1;
      v22 = 1;
      v17 = 3;
    }
    else
    {
      v12 = 0;
      v22 = 0;
      v17 = 4;
    }
    v13 = v18;
    *((_DWORD *)this + 41) = v17;
    v14 = v20;
    v15 = 2;
    if ( !v12 )
      v14 = v18;
    v11 = v14 + 5;
    if ( !v20 || !v18 )
      goto LABEL_25;
    if ( !v12 )
      v13 = v20;
    v6 = OperationTileHeader::_InitializeTextOrCountHeaderPart(this, v11, v13 - v11, 2, &v23);
    if ( v6 >= 0 )
    {
      *((_DWORD *)this + 45) = (v22 != 0) + 3;
      v11 = v13 + 5;
      v15 = 4;
LABEL_25:
      v6 = OperationTileHeader::_InitializeTextOrCountHeaderPart(this, v11, wcslen(v11), v15, &v23);
    }
  }
LABEL_27:
  v25 = 1;
  CoTaskMemFree(v5);
  return v6;
}
