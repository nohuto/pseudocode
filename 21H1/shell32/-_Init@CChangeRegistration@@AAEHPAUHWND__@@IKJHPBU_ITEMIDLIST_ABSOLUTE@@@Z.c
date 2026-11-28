/*
 * XREFs of ?_Init@CChangeRegistration@@AAEHPAUHWND__@@IKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69944A3A
 * Callers:
 *     _SHChangeNotifyRegister@24 @ 0x69944B50 (_SHChangeNotifyRegister@24.c)
 *     ?Create@CChangeRegistration@@SGPAV1@PAUHWND__@@IKKKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69970A82 (-Create@CChangeRegistration@@SGPAV1@PAUHWND__@@IKKKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?IsValid@CHANGEREGISTER@@QBEHXZ @ 0x699449C7 (-IsValid@CHANGEREGISTER@@QBEHXZ.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __userpurge CChangeRegistration::_Init@<eax>(
        CChangeRegistration *this@<ecx>,
        int a2@<esi>,
        HWND a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        int a7,
        const struct _ITEMIDLIST_ABSOLUTE *Src)
{
  const struct _ITEMIDLIST_ABSOLUTE *v8; // edx
  int v9; // ebx
  unsigned int v11; // ecx
  int v12; // eax
  HANDLE v13; // eax
  _DWORD *v14; // eax
  _DWORD *v15; // esi
  CHANGEREGISTER *v16; // eax
  int IsValid; // esi
  size_t v19; // [esp-8h] [ebp-18h]
  void *pvData; // [esp+8h] [ebp-8h]
  CHANGEREGISTER *pvDataa; // [esp+8h] [ebp-8h]
  unsigned int Size; // [esp+Ch] [ebp-4h]

  v8 = Src;
  v9 = 0;
  Size = 0;
  v11 = 0;
  if ( Src )
  {
    v11 = 2;
    do
    {
      v12 = *(unsigned __int16 *)v8;
      if ( !(_WORD)v12 )
        break;
      v11 += v12;
      v8 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v8 + v12);
    }
    while ( v8 );
    Size = v11;
  }
  pvData = (void *)(v11 + 48);
  if ( v11 < 0xFFFFFFD0 )
  {
    v13 = SHAllocShared(0, v11 + 48, *((_DWORD *)this + 1));
    *(_DWORD *)this = v13;
    if ( v13 )
    {
      HIDWORD(v19) = a2;
      v14 = (_DWORD *)SHLockSharedEx(v13, *((_DWORD *)this + 1), 1);
      v15 = v14;
      if ( !v14 )
        goto LABEL_15;
      v14[1] = pvData;
      v14[3] = a3;
      v14[4] = a4;
      *v14 = -558899537;
      v14[2] = 48;
      v14[5] = *((_DWORD *)this + 2);
      v14[6] = a5;
      v14[7] = a6;
      v14[8] = a7;
      v14[9] = 0;
      v14[10] = *((_DWORD *)this + 1);
      v14[11] = GetCurrentThreadId();
      if ( Src )
      {
        LODWORD(v19) = Size;
        v15[9] = 48;
        memcpy(v15 + 12, Src, v19);
      }
      SHUnlockShared(v15);
      v16 = (CHANGEREGISTER *)SHLockSharedEx(*(_DWORD *)this, *((_DWORD *)this + 1), 0);
      pvDataa = v16;
      if ( !v16 )
        return 1;
      IsValid = CHANGEREGISTER::IsValid(v16);
      SHUnlockShared(pvDataa);
      if ( IsValid )
      {
        return 1;
      }
      else
      {
LABEL_15:
        SHFreeShared(*(HANDLE *)this, *((_DWORD *)this + 1));
        *(_DWORD *)this = 0;
      }
    }
  }
  return v9;
}
