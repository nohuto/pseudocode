/*
 * XREFs of ?TagLocationWithMachineGUID@@YGJW4TLWMGFLAGS@@PAUILocationDescription@@@Z @ 0x69A940DB
 * Callers:
 *     ?MarkAsLocalLocationIfNecessary@@YGJPAUILocationDescription@@@Z @ 0x69CA433E (-MarkAsLocalLocationIfNecessary@@YGJPAUILocationDescription@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetMachineGUID@@YGJPAU_GUID@@PAGI@Z @ 0x69A449C4 (-SHGetMachineGUID@@YGJPAU_GUID@@PAGI@Z.c)
 */

int __fastcall TagLocationWithMachineGUID(int a1, int a2)
{
  struct _GUID *v2; // ecx
  int inited; // edi
  unsigned __int16 *v5; // [esp+0h] [ebp-38h]
  unsigned int v6; // [esp+4h] [ebp-34h]
  void *v7; // [esp+Ch] [ebp-2Ch] BYREF
  IID clsid; // [esp+10h] [ebp-28h] BYREF
  PROPVARIANT ppropvar; // [esp+20h] [ebp-18h] BYREF

  inited = (*(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)a2 + 88))(
             *(_DWORD *)(*(_DWORD *)a2 + 88),
             a2,
             &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
             &v7);
  if ( inited >= 0 )
  {
    memset(&ppropvar, 0, sizeof(ppropvar));
    inited = SHGetMachineGUID((int)&clsid, v2, v5, v6);
    if ( inited >= 0 )
    {
      inited = InitPropVariantFromCLSID(&clsid, &ppropvar);
      if ( inited >= 0 )
      {
        inited = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, PROPVARIANT *))(*(_DWORD *)v7 + 16))(
                   *(_DWORD *)(*(_DWORD *)v7 + 16),
                   v7,
                   L"MachineGUID",
                   &ppropvar);
        PropVariantClear(&ppropvar);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return inited;
}
