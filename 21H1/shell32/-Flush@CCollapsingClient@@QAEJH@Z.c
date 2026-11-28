/*
 * XREFs of ?Flush@CCollapsingClient@@QAEJH@Z @ 0x69AB3490
 * Callers:
 *     ?_FlushAliases@CChangeNotify@@AAEXXZ @ 0x69AB496D (-_FlushAliases@CChangeNotify@@AAEXXZ.c)
 *     ?_FlushClients@CChangeNotify@@AAEXH@Z @ 0x69AB4A55 (-_FlushClients@CChangeNotify@@AAEXH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_FlushNow@CCollapsingClient@@AAEJH@Z @ 0x6993D9AA (-_FlushNow@CCollapsingClient@@AAEJH@Z.c)
 *     ?SetFlush@CChangeNotify@@QAEXW4FLUSH@@@Z @ 0x69946738 (-SetFlush@CChangeNotify@@QAEXW4FLUSH@@@Z.c)
 */

int __thiscall CCollapsingClient::Flush(CCollapsingClient *this, int a2)
{
  int v3; // ebx
  int v4; // eax
  int v5; // ecx

  v3 = 1;
  v4 = (*(int (__thiscall **)(CCollapsingClient *))(*(_DWORD *)this + 28))(this);
  v5 = 1;
  if ( !v4 )
    v5 = a2;
  if ( v5 || *((_DWORD *)this + 10) < *((_DWORD *)this + 11) )
    v3 = CCollapsingClient::_FlushNow(this, v5);
  else
    CChangeNotify::SetFlush(*((_DWORD *)this + 7), 1);
  *((_DWORD *)this + 10) = 0;
  return v3;
}
