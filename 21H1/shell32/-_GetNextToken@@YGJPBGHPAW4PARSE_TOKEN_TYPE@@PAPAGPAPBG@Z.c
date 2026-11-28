/*
 * XREFs of ?_GetNextToken@@YGJPBGHPAW4PARSE_TOKEN_TYPE@@PAPAGPAPBG@Z @ 0x69B15E64
 * Callers:
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69B14CA1 (-SHGetPropertyStoreFromPropertyParsingName@@YGJPBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetHexEscape@@YGXPBGPAPBGPAH@Z @ 0x69B15DD8 (-_GetHexEscape@@YGXPBGPAPBGPAH@Z.c)
 *     ?Append@ShStrW@@QAEJPBGK@Z @ 0x69CB2E2F (-Append@ShStrW@@QAEJPBGK@Z.c)
 *     ?Reset@ShStrW@@QAEXXZ @ 0x69CB2EE4 (-Reset@ShStrW@@QAEXXZ.c)
 *     ?Trim@ShStrW@@QAEXXZ @ 0x69CB2F82 (-Trim@ShStrW@@QAEXXZ.c)
 */

int __userpurge _GetNextToken@<eax>(
        unsigned __int16 *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        unsigned __int16 *a3,
        HLOCAL *a4,
        enum PARSE_TOKEN_TYPE *a5,
        unsigned __int16 **a6,
        const unsigned __int16 **a7)
{
  const unsigned __int16 *v7; // edi
  unsigned __int16 v8; // ax
  __int16 v9; // dx
  int v10; // esi
  unsigned __int16 *v11; // ebx
  int v12; // eax
  int v13; // eax
  const unsigned __int16 *v14; // ebx
  const unsigned __int16 **v16; // [esp+0h] [ebp-D0h]
  int *v17; // [esp+4h] [ebp-CCh]
  unsigned __int16 v18[2]; // [esp+18h] [ebp-B8h] BYREF
  int v19; // [esp+1Ch] [ebp-B4h]
  int v20; // [esp+20h] [ebp-B0h]
  const unsigned __int16 *v21; // [esp+24h] [ebp-ACh]
  HLOCAL hMem; // [esp+28h] [ebp-A8h] BYREF
  unsigned __int16 *v23; // [esp+2Ch] [ebp-A4h] BYREF
  _WORD v24[66]; // [esp+30h] [ebp-A0h] BYREF
  LPCWSTR lpString; // [esp+B4h] [ebp-1Ch]
  int v26; // [esp+B8h] [ebp-18h]
  unsigned __int16 v27[8]; // [esp+BCh] [ebp-14h] BYREF
  int v28; // [esp+CCh] [ebp-4h]

  v23 = a1;
  v7 = a2;
  v8 = *a2;
  v21 = a3;
  if ( !v8 )
    goto LABEL_32;
  hMem = (HLOCAL)58;
  v20 = 61;
  v19 = 38;
  if ( !a1 )
  {
    if ( v8 != 92 )
    {
      v9 = (__int16)hMem;
      if ( v8 == (_WORD)hMem )
      {
        *(_DWORD *)a3 = 1;
LABEL_10:
        v10 = 0;
        *(_DWORD *)a5 = a2 + 1;
        return v10;
      }
      if ( v8 == (_WORD)v20 )
      {
        *(_DWORD *)a3 = 2;
        goto LABEL_10;
      }
      if ( v8 == (_WORD)v19 )
      {
        *(_DWORD *)a3 = 3;
        goto LABEL_10;
      }
      goto LABEL_12;
    }
LABEL_32:
    *(_DWORD *)a3 = 4;
    *(_DWORD *)a5 = 0;
    return 1;
  }
  v9 = (__int16)hMem;
LABEL_12:
  v26 = 65;
  v24[0] = 0;
  lpString = v24;
  v28 = 0;
  v10 = 0;
  v11 = v23;
  do
  {
    v12 = *v7;
    if ( !(_WORD)v12
      || !v11 && ((_WORD)v12 == 92 || (_WORD)v12 == v9 || (_WORD)v12 == (_WORD)v20 || (_WORD)v12 == (_WORD)v19) )
    {
      break;
    }
    if ( v12 != 37 )
    {
      v13 = ShStrW::Append((ShStrW *)v24, v7++, 1u);
      goto LABEL_24;
    }
    v23 = (unsigned __int16 *)(v7 + 1);
    _GetHexEscape(&v23, (unsigned __int16 *)v7 + 1, v18, v16, v17);
    if ( *(int *)v18 > 0 )
    {
      v27[0] = v18[0];
      v13 = ShStrW::Append((ShStrW *)v24, v27, 1u);
      v7 = v23;
LABEL_24:
      v10 = v13;
      goto LABEL_25;
    }
    v7 = v23;
    v10 = -2147024809;
LABEL_25:
    v9 = (__int16)hMem;
  }
  while ( v10 >= 0 );
  v14 = v21;
  if ( v10 >= 0 )
  {
    ShStrW::Trim((ShStrW *)v24);
    v21 = (const unsigned __int16 *)(lstrlenW(lpString) + 1);
    v10 = _AllocArray<unsigned short,CTLocalAllocPolicy>((int)&hMem, 64, (unsigned int)v21, &hMem);
    if ( v10 >= 0 )
    {
      v10 = StringCchCopyW(
              (int)v21,
              (char *)hMem,
              (unsigned __int16 *)lpString,
              (unsigned int)v16,
              (const unsigned __int16 *)v17);
      if ( v10 < 0 )
      {
        LocalFree(hMem);
      }
      else
      {
        *a4 = hMem;
        *(_DWORD *)v14 = 0;
        *(_DWORD *)a5 = v7;
      }
    }
  }
  v28 = 1;
  ShStrW::Reset((ShStrW *)v24);
  v28 = -1;
  return v10;
}
