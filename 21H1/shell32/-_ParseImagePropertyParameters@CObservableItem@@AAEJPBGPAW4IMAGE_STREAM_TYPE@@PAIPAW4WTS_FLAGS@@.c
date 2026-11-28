/*
 * XREFs of ?_ParseImagePropertyParameters@CObservableItem@@AAEJPBGPAW4IMAGE_STREAM_TYPE@@PAIPAW4WTS_FLAGS@@PA_N2@Z @ 0x69BCDB6D
 * Callers:
 *     ?_TryGetSystemProperty@CObservableItem@@AAEJPBG0PAPAUIInspectable@@@Z @ 0x69BCE686 (-_TryGetSystemProperty@CObservableItem@@AAEJPBG0PAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_TerminateCurrentAndGetNextToken@@YGPBGPBG@Z @ 0x69BCE617 (-_TerminateCurrentAndGetNextToken@@YGPBGPBG@Z.c)
 */

int __thiscall CObservableItem::_ParseImagePropertyParameters(
        CObservableItem *this,
        const unsigned __int16 *a2,
        enum IMAGE_STREAM_TYPE *a3,
        unsigned int *a4,
        enum WTS_FLAGS *a5,
        bool *a6,
        unsigned int *a7)
{
  int v7; // ecx
  char *v8; // eax
  const unsigned __int16 *v9; // eax
  const unsigned __int16 *v10; // eax
  const unsigned __int16 *v11; // eax
  int v12; // eax
  const unsigned __int16 *v14; // [esp+0h] [ebp-40h]
  const unsigned __int16 *v15; // [esp+0h] [ebp-40h]
  const unsigned __int16 *v16; // [esp+0h] [ebp-40h]
  const unsigned __int16 *v17; // [esp+0h] [ebp-40h]
  int v18; // [esp+10h] [ebp-30h]
  const unsigned __int16 *NextToken; // [esp+1Ch] [ebp-24h]
  char *v20; // [esp+20h] [ebp-20h]
  char *v21; // [esp+24h] [ebp-1Ch] BYREF
  int v22; // [esp+28h] [ebp-18h]
  int v23; // [esp+2Ch] [ebp-14h]
  int v24; // [esp+3Ch] [ebp-4h]

  *(_DWORD *)a3 = 0;
  *a4 = 32;
  *a7 = 0;
  *a5 = WTS_NONE;
  *a6 = 0;
  v7 = 0;
  if ( a2 )
  {
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &v21,
            a2,
            0xFFFFFFFF);
    if ( v18 >= 0 )
    {
      v8 = v21;
      v21 = 0;
      v23 = 0;
      v22 = 0;
      v20 = v8;
      NextToken = _TerminateCurrentAndGetNextToken(v14);
      *a4 = __o__wtoi(v20);
      if ( NextToken )
      {
        switch ( *NextToken )
        {
          case 'A':
            *a5 = 0x80000000;
            break;
          case 'C':
            *a5 = WTS_CROPTOSQUARE;
            break;
          case 'M':
            *a5 = 0x40000000;
            break;
          case 'W':
            *a5 = WTS_WIDETHUMBNAILS;
            break;
        }
        v9 = _TerminateCurrentAndGetNextToken(v15);
        if ( v9 )
        {
          *a6 = *v9 == 83;
          v10 = _TerminateCurrentAndGetNextToken(v16);
          if ( v10 )
          {
            *a7 = __o__wtoi(v10);
            v11 = _TerminateCurrentAndGetNextToken(v17);
            if ( v11 )
            {
              v12 = *v11;
              if ( v12 == 73 )
              {
                *(_DWORD *)a3 = 1;
              }
              else if ( v12 == 84 )
              {
                *(_DWORD *)a3 = 2;
              }
            }
          }
        }
      }
      v23 = -1;
      v22 = -1;
      v21 = v20;
    }
    v24 = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
    return v18;
  }
  return v7;
}
