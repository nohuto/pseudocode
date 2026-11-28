/*
 * XREFs of ?Next@CRecycleBinEnumMgr@@UAGJKPAUtagDELETEDITEM@@PAK@Z @ 0x69B98930
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_NextBin@CRecycleBinEnumMgr@@AAEJXZ @ 0x69B9918D (-_NextBin@CRecycleBinEnumMgr@@AAEJXZ.c)
 */

int __stdcall CRecycleBinEnumMgr::Next(
        CRecycleBinEnumMgr *this,
        unsigned int a2,
        struct tagDELETEDITEM *a3,
        unsigned int *a4)
{
  int Bin; // ecx
  int v6; // edx
  int v7; // eax
  unsigned int v8; // [esp+Ch] [ebp-8h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( (*((_BYTE *)this + 12) & 0x40) == 0 )
    return 1;
  Bin = 0;
  if ( *((_DWORD *)this + 5) || (Bin = CRecycleBinEnumMgr::_NextBin(this)) == 0 )
  {
    do
    {
      v6 = *((_DWORD *)this + 5);
      if ( !v6 )
        break;
      v8 = 0;
      v7 = (*(int (__thiscall **)(_DWORD, int, unsigned int, struct tagDELETEDITEM *, unsigned int *))(*(_DWORD *)v6 + 12))(
             *(_DWORD *)(*(_DWORD *)v6 + 12),
             v6,
             a2,
             a3,
             &v8);
      Bin = v7;
      if ( v7 != 1 && v7 != -2147024894 && v7 != -2147024891 )
      {
        if ( v7 >= 0 )
        {
          if ( a4 )
            *a4 = v8;
        }
        return Bin;
      }
      Bin = CRecycleBinEnumMgr::_NextBin(this);
    }
    while ( !Bin );
  }
  return Bin;
}
