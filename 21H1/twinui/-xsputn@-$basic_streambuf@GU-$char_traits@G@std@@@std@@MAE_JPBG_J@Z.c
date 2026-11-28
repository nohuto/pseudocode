/*
 * XREFs of ?xsputn@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAE_JPBG_J@Z @ 0x102572D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ?_Pnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IBE_JXZ @ 0x10255B64 (-_Pnavail@-$basic_streambuf@GU-$char_traits@G@std@@@std@@IBE_JXZ.c)
 */

int __userpurge std::basic_streambuf<unsigned short>::xsputn@<eax>(
        _DWORD **a1@<ecx>,
        int a2@<edi>,
        char *Src,
        unsigned int a4,
        int a5)
{
  int v5; // ebx
  int v6; // edx
  __int64 v8; // rax
  unsigned int v9; // esi
  int v10; // eax
  bool v11; // cf
  int v12; // kr04_4
  size_t v14; // [esp-8h] [ebp-24h]
  int v15; // [esp+8h] [ebp-14h]
  unsigned int v16; // [esp+Ch] [ebp-10h]
  int v17; // [esp+10h] [ebp-Ch]
  int v18; // [esp+14h] [ebp-8h]
  _DWORD **v19; // [esp+18h] [ebp-4h]

  v5 = a5;
  v6 = 0;
  v19 = a1;
  v17 = 0;
  v16 = 0;
  if ( a5 >= 0 )
  {
    HIDWORD(v14) = a2;
    if ( a5 <= 0 )
      goto LABEL_13;
    while ( 1 )
    {
      v8 = std::basic_streambuf<unsigned short>::_Pnavail(a1);
      v18 = HIDWORD(v8);
      v9 = v8;
      if ( v8 <= 0 )
      {
        if ( ((unsigned __int16 (__thiscall *)(_DWORD **, _DWORD))(*v19)[3])(v19, *(unsigned __int16 *)Src) == 0xFFFF )
          return v17;
        a1 = v19;
        v11 = a4-- != 0;
        v15 = 2;
        v5 = v11 + v5 - 1;
        v9 = 1;
        v10 = 0;
      }
      else
      {
        if ( __SPAIR64__(v5, a4) < v8 )
        {
          v9 = a4;
          v18 = v5;
        }
        if ( v9 )
        {
          LODWORD(v14) = 2 * v9;
          memcpy((void *)*v19[8], Src, v14);
        }
        a1 = v19;
        v15 = 2 * v9;
        v5 = (__PAIR64__(v5, a4) - __PAIR64__(v18, v9)) >> 32;
        a4 -= v9;
        *v19[12] -= v9;
        *v19[8] += 2 * v9;
        v10 = v18;
      }
      v12 = v17;
      v17 += v9;
      v6 = v9 + v12;
      Src += v15;
      v16 = (__PAIR64__(v16, v9) + __PAIR64__(v10, v12)) >> 32;
      if ( v5 <= 0 )
      {
        if ( v5 < 0 )
          return v6;
LABEL_13:
        if ( !a4 )
          return v6;
      }
    }
  }
  return v6;
}
