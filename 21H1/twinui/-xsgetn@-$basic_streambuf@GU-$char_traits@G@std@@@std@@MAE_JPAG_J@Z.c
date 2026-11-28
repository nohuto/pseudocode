/*
 * XREFs of ?xsgetn@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAE_JPAG_J@Z @ 0x102571C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ?_Gnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IBE_JXZ @ 0x10255657 (-_Gnavail@-$basic_streambuf@GU-$char_traits@G@std@@@std@@IBE_JXZ.c)
 */

int __userpurge std::basic_streambuf<unsigned short>::xsgetn@<eax>(
        _DWORD **a1@<ecx>,
        int a2@<edi>,
        char *a3,
        unsigned int a4,
        int a5)
{
  int v5; // ebx
  int v6; // edx
  __int64 v8; // rax
  unsigned int v9; // esi
  int v10; // eax
  __int16 v11; // cx
  bool v12; // cf
  int v13; // kr04_4
  size_t v15; // [esp-8h] [ebp-24h]
  int v16; // [esp+8h] [ebp-14h]
  unsigned int v17; // [esp+Ch] [ebp-10h]
  int v18; // [esp+10h] [ebp-Ch]
  int v19; // [esp+14h] [ebp-8h]
  _DWORD **v20; // [esp+18h] [ebp-4h]

  v5 = a5;
  v6 = 0;
  v20 = a1;
  v18 = 0;
  v17 = 0;
  if ( a5 >= 0 )
  {
    HIDWORD(v15) = a2;
    if ( a5 <= 0 )
      goto LABEL_13;
    while ( 1 )
    {
      v8 = std::basic_streambuf<unsigned short>::_Gnavail(a1);
      v19 = HIDWORD(v8);
      v9 = v8;
      if ( v8 <= 0 )
      {
        v11 = ((int (__thiscall *)(_DWORD **))(*v20)[7])(v20);
        if ( v11 == -1 )
          return v18;
        v12 = a4-- != 0;
        v16 = 2;
        v5 = v12 + v5 - 1;
        v9 = 1;
        *(_WORD *)a3 = v11;
        v10 = 0;
        a1 = v20;
      }
      else
      {
        if ( __SPAIR64__(v5, a4) < v8 )
        {
          v9 = a4;
          v19 = v5;
        }
        if ( v9 )
        {
          LODWORD(v15) = 2 * v9;
          memcpy(a3, (const void *)*v20[7], v15);
        }
        a1 = v20;
        v16 = 2 * v9;
        v5 = (__PAIR64__(v5, a4) - __PAIR64__(v19, v9)) >> 32;
        a4 -= v9;
        *v20[11] -= v9;
        *v20[7] += 2 * v9;
        v10 = v19;
      }
      v13 = v18;
      v18 += v9;
      v6 = v9 + v13;
      a3 += v16;
      v17 = (__PAIR64__(v17, v9) + __PAIR64__(v10, v13)) >> 32;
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
