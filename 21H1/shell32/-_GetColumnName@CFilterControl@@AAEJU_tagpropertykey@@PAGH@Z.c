/*
 * XREFs of ?_GetColumnName@CFilterControl@@AAEJU_tagpropertykey@@PAGH@Z @ 0x69A53F5F
 * Callers:
 *     ?CreateAndShow@CFilterControl@@UAGJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PAUHWND__@@UtagPOINT@@HHPAUIFilterControlCallback@@PAUIFilterCondition@@@Z @ 0x69A52B50 (-CreateAndShow@CFilterControl@@UAGJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PAUHWND__@@UtagPOIN.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CFilterControl::_GetColumnName(
        CFilterControl *this,
        struct _tagpropertykey a2,
        unsigned __int16 *a3,
        int a4)
{
  char *v4; // ebx
  int v5; // edi
  size_t v7; // [esp-4h] [ebp-F0h]
  unsigned int v8; // [esp+0h] [ebp-ECh]
  const unsigned __int16 *v9; // [esp+4h] [ebp-E8h]
  void *v10; // [esp+Ch] [ebp-E0h] BYREF
  _DWORD v11[6]; // [esp+10h] [ebp-DCh] BYREF
  unsigned __int16 v12[80]; // [esp+28h] [ebp-C4h] BYREF
  unsigned int v13[7]; // [esp+C8h] [ebp-24h] BYREF

  v4 = (char *)a3;
  qmemcpy(v13, &a2, 0x14u);
  v5 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 9))(
         ***((_DWORD ***)this + 9),
         *((_DWORD *)this + 9),
         &_GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         &v10);
  if ( v5 >= 0 )
  {
    LODWORD(v7) = 176;
    memset(&v11[2], 0, v7);
    v11[0] = 184;
    v11[1] = 8;
    v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, _DWORD *))(*(_DWORD *)v10 + 16))(
           *(_DWORD *)(*(_DWORD *)v10 + 16),
           v10,
           v13,
           v11);
    if ( v5 >= 0 )
      v5 = StringCchCopyW(260, v4, v12, v8, v9);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v5;
}
