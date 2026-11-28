/*
 * XREFs of ?_KeepLastGroup@@YGXPBG@Z @ 0x69C70B9A
 * Callers:
 *     ?DDE_CreateGroup@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E250 (-DDE_CreateGroup@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 *     ?DDE_DeleteGroup@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E310 (-DDE_DeleteGroup@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 *     ?DDE_ShowGroup@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E970 (-DDE_ShowGroup@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

void __thiscall _KeepLastGroup(WCHAR *this)
{
  int v2; // esi
  HLOCAL v3; // eax
  _BYTE v4[12]; // [esp-8h] [ebp-14h]
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v6; // [esp+4h] [ebp-8h]

  v2 = lstrlenW(this) + 1;
  AcquireSRWLockExclusive(&g_srwLastGroup);
  if ( g_pszLastGroupName )
  {
    *(_DWORD *)&v4[4] = 66;
    *(_DWORD *)v4 = 2 * v2;
    v3 = LocalReAlloc(g_pszLastGroupName, *(SIZE_T *)v4, *(UINT *)&v4[8]);
  }
  else
  {
    *(_DWORD *)&v4[4] = 2 * v2;
    v3 = LocalAlloc(0x40u, *(SIZE_T *)&v4[4]);
  }
  if ( v3 )
  {
    g_pszLastGroupName = v3;
    StringCchCopyW(v2, (char *)v3, this, v5, v6);
  }
  ReleaseSRWLockExclusive(&g_srwLastGroup);
}
