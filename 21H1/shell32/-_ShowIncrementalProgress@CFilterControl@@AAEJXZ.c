/*
 * XREFs of ?_ShowIncrementalProgress@CFilterControl@@AAEJXZ @ 0x69A54A4E
 * Callers:
 *     ?_InsertFilters@CFilterControl@@AAEJH@Z @ 0x69A545BC (-_InsertFilters@CFilterControl@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __usercall CFilterControl::_ShowIncrementalProgress@<eax>(CFilterControl *this@<ecx>, int a2@<esi>)
{
  int v3; // ebx
  int v4; // eax
  void (__thiscall *v5)(_DWORD, _DWORD, int, _DWORD, int *); // ecx
  int v6; // ecx
  size_t v8; // [esp-8h] [ebp-25Ch]
  _DWORD v9[15]; // [esp+8h] [ebp-24Ch] BYREF
  int v10; // [esp+44h] [ebp-210h] BYREF
  WCHAR Buffer[260]; // [esp+48h] [ebp-20Ch] BYREF

  v3 = -2147418113;
  v4 = *((_DWORD *)this + 10);
  if ( v4 )
  {
    HIDWORD(v8) = a2;
    (*(void (__thiscall **)(_DWORD, int, int, _DWORD))(*(_DWORD *)v4 + 56))(*(_DWORD *)(*(_DWORD *)v4 + 56), v4, 1, 0);
    v5 = *(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD, int *))(**((_DWORD **)this + 10) + 36);
    v5(v5, *((_DWORD *)this + 10), 1, 0, &v10);
    LoadStringW(g_hinst, 0x8553u, Buffer, 260);
    LODWORD(v8) = 60;
    memset(v9, 0, v8);
    v6 = *((_DWORD *)this + 10);
    v9[5] = Buffer;
    v9[8] = v10;
    v9[0] = 5;
    v9[1] = 0x7FFFFFFF;
    v3 = (*(int (__thiscall **)(_DWORD, int, int, int, _DWORD *))(*(_DWORD *)v6 + 16))(
           *(_DWORD *)(*(_DWORD *)v6 + 16),
           v6,
           1,
           1,
           v9);
    (*(void (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 10) + 56))(
      *(_DWORD *)(**((_DWORD **)this + 10) + 56),
      *((_DWORD *)this + 10),
      1,
      1);
  }
  return v3;
}
