/*
 * XREFs of ?_AddAlternateDataItem@CACLHistory@@IAEXPBG0H@Z @ 0x69BA7312
 * Callers:
 *     ?_CreateAlternateData@CACLHistory@@IAEXXZ @ 0x69BA7408 (-_CreateAlternateData@CACLHistory@@IAEXXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CACLHistory::_AddAlternateDataItem(HDSA *this, WCHAR *lpString, WCHAR *a3, int a4)
{
  int v4; // eax
  int v5; // edi
  unsigned int v6; // ecx
  char *v7; // ecx
  int v8; // edx
  unsigned int v9; // [esp+0h] [ebp-2Ch]
  const unsigned __int16 *v10; // [esp+4h] [ebp-28h]
  HLOCAL pitem; // [esp+14h] [ebp-18h] BYREF
  int v13; // [esp+18h] [ebp-14h]
  HLOCAL hMem; // [esp+1Ch] [ebp-10h] BYREF
  unsigned int v15; // [esp+20h] [ebp-Ch]

  pitem = 0;
  hMem = 0;
  v13 = lstrlenW(lpString);
  v4 = lstrlenW(a3);
  v5 = a4;
  v6 = v13;
  v15 = v4;
  if ( a4 )
  {
    if ( v13 > 2 && lpString[v13 - 2] == 47 && (v5 = a4, lpString[v13 - 1] == 47) )
    {
      v6 = v13 - 2;
      v13 -= 2;
      v15 = v4 + 2;
    }
    else
    {
      v5 = 0;
    }
  }
  if ( _AllocStringWorker<CTLocalAllocPolicy>(lpString, v6, 1, &pitem) < 0
    || _AllocStringWorker<CTLocalAllocPolicy>(0, v15, 1, &hMem) < 0 )
  {
    LocalFree(pitem);
    LocalFree(hMem);
  }
  else
  {
    v7 = (char *)hMem;
    v8 = v15 + 1;
    if ( v5 )
    {
      StringCchCopyW(v8, (char *)hMem, L"//", v9, v10);
      v8 = v15 - 1;
      v7 = (char *)hMem + 4;
    }
    StringCchCopyW(v8, v7, a3, v9, v10);
    g_pfn_DSA_InsertItem(this[7], 0x7FFFFFFF, &pitem);
  }
}
