/*
 * XREFs of ?_GenerateIndex@CMCEnumJob@@AAEJXZ @ 0x69C3E42C
 * Callers:
 *     ?v_DoWork@CMCEnumJob@@UAEXXZ @ 0x69C3ECB0 (-v_DoWork@CMCEnumJob@@UAEXXZ.c)
 * Callees:
 *     _DSA_Sort@12 @ 0x69916370 (_DSA_Sort@12.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 *     ?SHBreakText@@YGJKPAUtagTEXT_SOURCE@@PAUIWordSink@@@Z @ 0x69A601E2 (-SHBreakText@@YGJKPAUtagTEXT_SOURCE@@PAUIWordSink@@@Z.c)
 *     ?CanContinue@CMCJob@@IAEHXZ @ 0x69C3D1CE (-CanContinue@CMCJob@@IAEHXZ.c)
 */

int __thiscall CMCEnumJob::_GenerateIndex(CMCEnumJob *this)
{
  int v2; // esi
  int *v3; // ebx
  int v4; // ebx
  HDSA v5; // eax
  LPCWSTR *ItemPtr; // eax
  LPARAM v8; // [esp-4h] [ebp-34h]
  struct IWordSink *v9; // [esp+4h] [ebp-2Ch]
  void *ThreadLocale; // [esp+Ch] [ebp-24h]
  int i; // [esp+10h] [ebp-20h]
  _DWORD v12[4]; // [esp+14h] [ebp-1Ch] BYREF
  int *pitem; // [esp+24h] [ebp-Ch] BYREF
  int v14; // [esp+28h] [ebp-8h]

  v2 = -2147467259;
  v3 = (int *)*((_DWORD *)this + 9);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  if ( v4 )
  {
    v5 = DSA_Create(8, v4);
    *((_DWORD *)this + 10) = v5;
    if ( v5 )
    {
      v2 = 0;
      i = 0;
      ThreadLocale = (void *)GetThreadLocale();
      do
      {
        if ( !CMCJob::CanContinue(this) || i >= v4 )
          break;
        *((_BYTE *)this + 52) = 0;
        ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 9), i);
        v12[3] = 0;
        *((_DWORD *)this + 12) = ItemPtr;
        v12[0] = CMCEnumJob::s_FillTextBuffer;
        v12[1] = *ItemPtr;
        v12[2] = lstrlenW(*ItemPtr);
        v2 = SHBreakText(
               (int)v12,
               ThreadLocale,
               this != 0 ? (unsigned int)this + 28 : 0,
               (struct tagTEXT_SOURCE *)HIDWORD(v8),
               v9);
        if ( v2 >= 0 && !*((_BYTE *)this + 52) )
        {
          pitem = (int *)*((_DWORD *)this + 12);
          v14 = *pitem;
          CDSA_Base<_tagpropertykey>::AppendItem((HDSA *)this + 10, &pitem, v14);
        }
        ++i;
      }
      while ( v2 >= 0 );
      if ( v2 >= 0 && CMCJob::CanContinue(this) )
      {
        if ( *((_DWORD *)this + 10) )
        {
          LODWORD(v8) = 0;
          DSA_Sort(*((HDSA *)this + 10), CMCEnumJob::s_IndexStringSort, v8);
        }
        v2 = 0;
      }
    }
    else
    {
      v2 = -2147024882;
    }
  }
  if ( !CMCJob::CanContinue(this) )
    return -2147467260;
  return v2;
}
