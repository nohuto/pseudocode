/*
 * XREFs of ?EnumFormatEtc@CIDLDataObj@@UAGJKPAPAUIEnumFORMATETC@@@Z @ 0x69A78A40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHCreateStdEnumFmtEtcEx@16 @ 0x69A0FBFD (_SHCreateStdEnumFmtEtcEx@16.c)
 */

int __stdcall CIDLDataObj::EnumFormatEtc(CIDLDataObj *this, unsigned int a2, struct IEnumFORMATETC **a3)
{
  IEnumFORMATETC **v3; // ebx
  _WORD *v4; // ecx
  int v5; // ebx
  bool v6; // zf
  char *v7; // ecx
  _WORD *v8; // eax
  int v10; // [esp+10h] [ebp-2Ch]
  _WORD *v11; // [esp+14h] [ebp-28h]
  _DWORD v12[3]; // [esp+18h] [ebp-24h] BYREF
  unsigned int v13[5]; // [esp+24h] [ebp-18h] BYREF

  v3 = a3;
  if ( !*((_BYTE *)this + 36) )
  {
    v13[3] = -1;
    v4 = &g_acfIDLData;
    v13[1] = 0;
    v13[2] = 1;
    v12[1] = 0;
    v12[2] = 0;
    v11 = &g_acfIDLData;
    v10 = 36;
    do
    {
      v5 = 0;
      while ( 1 )
      {
        v12[0] = dword_6987DAC0[v5];
        v13[4] = v12[0];
        LOWORD(v13[0]) = *v4;
        if ( !(*(int (__thiscall **)(_DWORD, CIDLDataObj *, unsigned int *))(*(_DWORD *)this + 20))(
                *(_DWORD *)(*(_DWORD *)this + 20),
                this,
                v13) )
          break;
        v4 = v11;
        if ( (unsigned int)++v5 >= 2 )
          goto LABEL_8;
      }
      (*(void (__thiscall **)(_DWORD, CIDLDataObj *, unsigned int *, _DWORD *, int))(*(_DWORD *)this + 28))(
        *(_DWORD *)(*(_DWORD *)this + 28),
        this,
        v13,
        v12,
        1);
LABEL_8:
      v4 = v11 + 1;
      v6 = v10-- == 1;
      ++v11;
    }
    while ( !v6 );
    v3 = a3;
    *((_BYTE *)this + 36) = 1;
  }
  v7 = 0;
  v8 = (_WORD *)((char *)this + 40);
  do
  {
    if ( !*v8 )
      break;
    ++v7;
    v8 += 10;
  }
  while ( (unsigned int)v7 < 0x24 );
  return SHCreateStdEnumFmtEtcEx(v7, (_WORD *)this + 20, *((void **)this + 6), v3);
}
