/*
 * XREFs of ?RealMessage@CWrapOldCallback@@UAGJIIJ@Z @ 0x69AD0EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CWrapOldCallback::RealMessage(CWrapOldCallback *this, unsigned int a2, unsigned int a3, _DWORD *a4)
{
  _DWORD *v4; // edx
  int v5; // eax
  _DWORD v7[2]; // [esp+8h] [ebp-14h] BYREF
  _DWORD *v8; // [esp+10h] [ebp-Ch]
  char *v9; // [esp+14h] [ebp-8h]

  v4 = a4;
  if ( a2 > 0x12 )
  {
    if ( a2 == 27 )
    {
      v5 = *((_DWORD *)this + 13);
      if ( v5 )
        *a4 = v5;
      return (*((int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, unsigned int, unsigned int, _DWORD *))this + 10))(
               *((_DWORD *)this + 10),
               *((_DWORD *)this + 11),
               *((_DWORD *)this + 12),
               *((_DWORD *)this + 7),
               a2,
               a3,
               v4);
    }
    if ( a2 != 31 && a2 != 35 )
      return (*((int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, unsigned int, unsigned int, _DWORD *))this + 10))(
               *((_DWORD *)this + 10),
               *((_DWORD *)this + 11),
               *((_DWORD *)this + 12),
               *((_DWORD *)this + 7),
               a2,
               a3,
               v4);
LABEL_12:
    v4 = (_DWORD *)*((_DWORD *)this + 14);
    return (*((int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, unsigned int, unsigned int, _DWORD *))this + 10))(
             *((_DWORD *)this + 10),
             *((_DWORD *)this + 11),
             *((_DWORD *)this + 12),
             *((_DWORD *)this + 7),
             a2,
             a3,
             v4);
  }
  if ( a2 >= 0x11 )
    goto LABEL_12;
  switch ( a2 )
  {
    case 8u:
      v7[1] = a4[1];
      v7[0] = *a4;
      v9 = (char *)this + 56;
      v8 = (_DWORD *)a4[2];
      goto LABEL_8;
    case 0xCu:
      goto LABEL_12;
    case 0xFu:
      v8 = a4;
      v9 = (char *)this + 56;
LABEL_8:
      v4 = v7;
      break;
  }
  return (*((int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, unsigned int, unsigned int, _DWORD *))this + 10))(
           *((_DWORD *)this + 10),
           *((_DWORD *)this + 11),
           *((_DWORD *)this + 12),
           *((_DWORD *)this + 7),
           a2,
           a3,
           v4);
}
