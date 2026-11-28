/*
 * XREFs of ?put_Name@CFolderItem@@UAGJPAG@Z @ 0x69CC8BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CFolderItem::put_Name(CFolderItem *this, unsigned __int16 *a2)
{
  int v3; // edx
  signed int v4; // esi
  int (__thiscall *v5)(_DWORD, _DWORD, _DWORD, _DWORD, unsigned __int16 *, int, int *); // ecx
  int v6; // [esp+8h] [ebp-8h] BYREF

  if ( !*((_DWORD *)this + 13) )
    return -2147418113;
  v3 = *((_DWORD *)this + 11);
  if ( !*((_DWORD *)this + 3) || (v4 = *(_DWORD *)(v3 + 12) != 0 ? 0x80070005 : 0, !*(_DWORD *)(v3 + 12)) )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, unsigned __int16 *, int, int *))(**(_DWORD **)(v3 + 52)
                                                                                              + 48);
    v4 = v5(v5, *(_DWORD *)(v3 + 52), *(_DWORD *)(v3 + 72), *((_DWORD *)this + 12), a2, 1, &v6);
    if ( v4 >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 12));
      *((_DWORD *)this + 12) = v6;
    }
  }
  return v4;
}
