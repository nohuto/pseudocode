/*
 * XREFs of ?EnumSubCommands@CSimpleUICommand@@UAGJPAPAUIEnumUICommand@@@Z @ 0x69A8DE00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CSimpleUICommand::EnumSubCommands(CSimpleUICommand *this, struct IEnumUICommand **a2)
{
  int v2; // ecx
  __int64 v3; // rax

  v2 = *((_DWORD *)this + 2);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 2) + 20))(
      *(_DWORD *)(**((_DWORD **)this + 2) + 20),
      *((_DWORD *)this + 2));
    HIDWORD(v3) = *((_DWORD *)this + 2);
    LODWORD(v3) = 0;
  }
  else
  {
    v3 = 2147500037LL;
  }
  *a2 = (struct IEnumUICommand *)HIDWORD(v3);
  return v3;
}
