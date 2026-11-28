/*
 * XREFs of ?_ReportSQMEvents@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA2689
 * Callers:
 *     ?_OnApply@CLibraryPropHandler@@AAEJXZ @ 0x69CA1A6C (-_OnApply@CLibraryPropHandler@@AAEJXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IAEJXZ @ 0x69CA213C (-_OnOK@CManageLibraryLocationBase@@IAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDefaultSaveType@CManageLibraryLocationBase@@IAE?AW4DEFAULT_SAVE_TYPE@@XZ @ 0x69CA0A5B (-_GetDefaultSaveType@CManageLibraryLocationBase@@IAE-AW4DEFAULT_SAVE_TYPE@@XZ.c)
 */

void __thiscall CManageLibraryLocationBase::_ReportSQMEvents(CManageLibraryLocationBase *this)
{
  unsigned int i; // ebx
  unsigned int j; // ecx
  unsigned int k; // ebx
  unsigned int m; // ecx
  int DefaultSaveType; // eax
  unsigned int n; // edx
  unsigned int v8; // ecx
  int v9; // edx
  uintptr_t StackCookie; // [esp+Ch] [ebp-5Ch] BYREF
  int v11; // [esp+14h] [ebp-54h]
  int v12; // [esp+18h] [ebp-50h]
  _DWORD v13[8]; // [esp+1Ch] [ebp-4Ch] BYREF
  _DWORD v14[10]; // [esp+3Ch] [ebp-2Ch] BYREF

  for ( i = 0; i < *((_DWORD *)this + 74); ++i )
  {
    memset(v13, 0, sizeof(v13));
    for ( j = 0; j < 4; ++j )
    {
      v13[2 * j] = 1;
      v13[2 * j + 1] = *((_DWORD *)this + i + 10) == j;
    }
    WinSqmAddToStream(0, 6180, 4, v13);
  }
  for ( k = 0; k < *((_DWORD *)this + 75); ++k )
  {
    memset(v13, 0, sizeof(v13));
    for ( m = 0; m < 4; ++m )
    {
      v13[2 * m] = 1;
      v13[2 * m + 1] = *((_DWORD *)this + k + 42) == m;
    }
    WinSqmAddToStream(0, 6181, 4, v13);
  }
  memset(v14, 0, sizeof(v14));
  DefaultSaveType = CManageLibraryLocationBase::_GetDefaultSaveType(this);
  for ( n = 0; n < 5; ++n )
  {
    v14[2 * n] = 1;
    v14[2 * n + 1] = DefaultSaveType == n;
  }
  WinSqmAddToStream(0, 6179, 5, v14);
  StackCookie = 0LL;
  v8 = 0;
  v9 = *((_DWORD *)this + 9) != 0;
  v11 = 0;
  v12 = 0;
  do
  {
    *((_DWORD *)&StackCookie + 2 * v8) = 1;
    *((_DWORD *)&StackCookie + 2 * v8 + 1) = v9 == v8;
    ++v8;
  }
  while ( v8 < 2 );
  WinSqmAddToStream(0, 6182, 2, &StackCookie);
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 74) = 0;
  *((_DWORD *)this + 75) = 0;
}
