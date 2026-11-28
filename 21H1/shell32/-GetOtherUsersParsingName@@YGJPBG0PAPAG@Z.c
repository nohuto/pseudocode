/*
 * XREFs of ?GetOtherUsersParsingName@@YGJPBG0PAPAG@Z @ 0x69B8B2FD
 * Callers:
 *     ?GetIDListAndUserFromPayload@@YGJPAUIShellFolder@@PBG11W4TRIBIT@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x69B8A3F7 (-GetIDListAndUserFromPayload@@YGJPAUIShellFolder@@PBG11W4TRIBIT@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPA.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

int __userpurge GetOtherUsersParsingName@<eax>(
        const unsigned __int16 *a1@<edx>,
        _WORD *a2@<ecx>,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  _WORD *v6; // edx
  int v8; // esi
  HLOCAL v9; // edi
  const unsigned __int16 *v11; // [esp-8h] [ebp-20h]
  unsigned int v12; // [esp+0h] [ebp-18h]
  unsigned int v13; // [esp+0h] [ebp-18h]
  unsigned int *v14; // [esp+4h] [ebp-14h]
  unsigned int *v15; // [esp+4h] [ebp-14h]
  HLOCAL hMem; // [esp+Ch] [ebp-Ch] BYREF
  _WORD *v17; // [esp+10h] [ebp-8h]
  unsigned int v18; // [esp+14h] [ebp-4h] BYREF

  v17 = a2;
  *(_DWORD *)a3 = 0;
  v6 = a2 + 1;
  while ( *a2++ )
    ;
  v8 = SizeTAdd(5, a2 - v6, (int *)&v18, v12, v14);
  if ( v8 >= 0 )
  {
    v8 = SizeTAdd(wcslen(a1), v18, (int *)&v18, v13, v15);
    if ( v8 >= 0 )
    {
      v8 = _AllocStringWorker<CTLocalAllocPolicy>(0, v18, 1, &hMem);
      if ( v8 >= 0 )
      {
        v11 = a1;
        v9 = hMem;
        v8 = StringCchPrintfW((va_list)hMem, (unsigned __int16 *)hMem, v18, L"%s\\%s", v11, v17);
        if ( v8 >= 0 )
        {
          *(_DWORD *)a3 = v9;
          v9 = 0;
        }
        LocalFree(v9);
      }
    }
  }
  return v8;
}
