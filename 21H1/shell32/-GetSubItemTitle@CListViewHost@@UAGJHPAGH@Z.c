/*
 * XREFs of ?GetSubItemTitle@CListViewHost@@UAGJHPAGH@Z @ 0x69C02500
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_MapSubItemToKey@CListViewHost@@AAEJHPAU_tagpropertykey@@@Z @ 0x69C053FC (-_MapSubItemToKey@CListViewHost@@AAEJHPAU_tagpropertykey@@@Z.c)
 */

int __stdcall CListViewHost::GetSubItemTitle(CListViewHost *this, int a2, unsigned __int16 *a3, unsigned int a4)
{
  int result; // eax
  struct _tagpropertykey v5; // [esp+8h] [ebp-428h] BYREF
  WCHAR Buffer[260]; // [esp+1Ch] [ebp-414h] BYREF
  _BYTE v7[520]; // [esp+224h] [ebp-20Ch] BYREF

  *a3 = 0;
  result = -2147467259;
  if ( *((_DWORD *)this + 153) )
  {
    result = CListViewHost::_MapSubItemToKey((CListViewHost *)((char *)this - 12), a2, &v5);
    if ( result >= 0 )
    {
      result = (*(int (__thiscall **)(_DWORD, _DWORD, struct _tagpropertykey *, _BYTE *, int))(**((_DWORD **)this + 153)
                                                                                             + 68))(
                 *(_DWORD *)(**((_DWORD **)this + 153) + 68),
                 *((_DWORD *)this + 153),
                 &v5,
                 v7,
                 260);
      if ( result >= 0 )
      {
        LoadStringW(g_hinst, 0x8003u, Buffer, 260);
        return StringCchPrintfW((va_list)a3, a3, a4, Buffer, v7);
      }
    }
  }
  return result;
}
