/*
 * XREFs of ?RealMessage@CDrivesViewCallback@@UAGJIIJ@Z @ 0x69C22F60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsOS_OS_SERVERADMINUI@@YGHXZ @ 0x698F30C8 (-IsOS_OS_SERVERADMINUI@@YGHXZ.c)
 *     ?Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z @ 0x69A8DBC2 (-Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z.c)
 */

int __userpurge CDrivesViewCallback::RealMessage@<eax>(
        const struct _GUID *a1@<edi>,
        struct IUnknown *this,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  _WORD *v6; // edx
  int v7; // ecx
  __int16 v8; // ax
  void **v9; // [esp+0h] [ebp-4h]

  if ( a3 <= 0x2F )
  {
    switch ( a3 )
    {
      case 0x2Fu:
      case 1u:
        return 0;
      case 0xEu:
        return (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, unsigned int, unsigned int))this[12].QueryInterface + 3))(
                 *((_DWORD *)this[12].QueryInterface + 3),
                 this[12].__vftable,
                 a5,
                 a4);
      case 0x11u:
        if ( a4 )
          (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))this[12].QueryInterface + 4))(
            *((_DWORD *)this[12].QueryInterface + 4),
            this[12].__vftable);
        return 0;
      case 0x1Bu:
        *(_DWORD *)a5 = IsOS_OS_SERVERADMINUI() ? 4 : 6;
        return 0;
    }
    return -2147467259;
  }
  if ( a3 == 59 )
  {
    if ( a4 == 1 )
      *(_DWORD *)a5 = 2;
    return 0;
  }
  if ( a3 != 63 )
  {
    if ( a3 == 84 )
    {
      *(_DWORD *)a5 = 0;
      *(_DWORD *)(a5 + 4) = 0;
      *(_DWORD *)(a5 + 8) = 0;
      Create_IEnumUICommandWithArray(
        (const struct tagWVTASKITEM *)&off_69818020,
        this,
        (struct IUnknown *)0xB,
        0,
        0,
        (struct IUnknown **)&_GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
        (void **)a5,
        a1,
        v9);
      return 0;
    }
    return -2147467259;
  }
  v6 = (_WORD *)(a5 + 520);
  v7 = 260;
  do
  {
    if ( v7 == -2147483386 )
      break;
    v8 = *(_WORD *)((char *)v6 + (_DWORD)&aMshelpWindowsI_6[-260] - a5);
    if ( !v8 )
      break;
    *v6++ = v8;
    --v7;
  }
  while ( v7 );
  if ( !v7 )
    --v6;
  *v6 = 0;
  return v7 != 0 ? 0 : -2147024774;
}
