/*
 * XREFs of ?Query@CCscPropHelper@@QAEJPBGPAK1@Z @ 0x69CCB814
 * Callers:
 *     ?GetOfflineStatus@@YGJPBGPAJ@Z @ 0x69CCB07C (-GetOfflineStatus@@YGJPBGPAJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CQueryCscPropertyInfoTask@@QAE@PBG@Z @ 0x69A5C43D (--0CQueryCscPropertyInfoTask@@QAE@PBG@Z.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SGJPAVCCscUiComTaskContext@@PAPAV1@@Z @ 0x69A5CD1D (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SGJPAVCCscUiComTaskContext@@PAPAV1@@Z.c)
 *     ?DoTask@?$CComTaskThread@VCCscUiComTaskContext@@@@QAEJPAV?$CComTask@VCCscUiComTaskContext@@@@@Z @ 0x69A5D03A (-DoTask@-$CComTaskThread@VCCscUiComTaskContext@@@@QAEJPAV-$CComTask@VCCscUiComTaskContext@@@@@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QAEKXZ @ 0x69A600AB (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QAEKXZ.c)
 */

int __thiscall CCscPropHelper::Query(CCscPropHelper *this, unsigned __int16 *a2, unsigned int *a3, unsigned int *a4)
{
  volatile signed __int32 *v4; // ebx
  int Instance; // esi
  volatile signed __int32 *v6; // ecx
  int v7; // ebx
  int v8; // ecx
  int v9; // eax
  int v11; // [esp-4h] [ebp-6Ch]
  int v13; // [esp+14h] [ebp-54h] BYREF
  _BYTE v14[4]; // [esp+18h] [ebp-50h] BYREF
  int v15; // [esp+1Ch] [ebp-4Ch]
  int v16; // [esp+34h] [ebp-34h]
  int v17; // [esp+38h] [ebp-30h]
  int v18; // [esp+3Ch] [ebp-2Ch]
  int v19; // [esp+4Ch] [ebp-1Ch]
  int v20; // [esp+50h] [ebp-18h]
  int v21; // [esp+54h] [ebp-14h]
  int v22; // [esp+64h] [ebp-4h]

  v4 = (volatile signed __int32 *)((char *)this + 24);
  if ( !*((_DWORD *)this + 6) )
  {
    Instance = CComTaskThread<CCscUiComTaskContext>::CreateInstance((int)this, (char **)&v13);
    if ( Instance < 0 )
      return Instance;
    v6 = (volatile signed __int32 *)v13;
    if ( _InterlockedCompareExchange(v4, v13, 0) )
      CComTaskThread<CCscUiComTaskContext>::Release(v6);
  }
  v7 = 1;
  CQueryCscPropertyInfoTask::CQueryCscPropertyInfoTask((CQueryCscPropertyInfoTask *)v14, a2);
  v22 = 0;
  v18 = a3 != 0 ? v18 : 0;
  v9 = CComTaskThread<CCscUiComTaskContext>::DoTask(*((_DWORD *)this + 6), v8);
  Instance = v9;
  if ( v9 >= 0 )
  {
    if ( !a3 )
      goto LABEL_33;
    Instance = v15;
    if ( v15 < 0 )
      return Instance;
    if ( v16 == 2 || v16 == 3 || v16 == 4 )
    {
      v7 = 0;
    }
    else
    {
      if ( v16 != 1 )
        goto LABEL_33;
      if ( v17 == 2 )
      {
        if ( v19 && v20 )
        {
          v11 = 3;
LABEL_18:
          v7 = v11;
          goto LABEL_33;
        }
        v7 = 2;
      }
      else
      {
        if ( v17 != 3 )
        {
          switch ( v17 )
          {
            case 4:
              v11 = 4;
              break;
            case 5:
              v11 = 5;
              break;
            case 6:
              v11 = 6;
              break;
            default:
              goto LABEL_33;
          }
          goto LABEL_18;
        }
        v7 = (v19 != 0) + 2;
      }
    }
LABEL_33:
    if ( Instance < 0 )
      return Instance;
    goto LABEL_34;
  }
  if ( v9 == -2147024894 || v9 == -2147024893 )
  {
    Instance = -2147024846;
    if ( !v21 )
      return Instance;
    v7 = 0;
    Instance = 0;
    goto LABEL_33;
  }
  if ( v9 != -2147020546 )
    goto LABEL_33;
  Instance = 0;
LABEL_34:
  if ( a3 )
    *a3 = v7;
  return Instance;
}
