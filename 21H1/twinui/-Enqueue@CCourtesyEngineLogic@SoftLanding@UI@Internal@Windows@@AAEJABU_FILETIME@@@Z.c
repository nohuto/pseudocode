/*
 * XREFs of ?Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJABU_FILETIME@@@Z @ 0x103A28EA
 * Callers:
 *     ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A2B1F (-LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 *     ?OnItemChanged@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UAGJW4ItemState@2345@@Z @ 0x103A2C60 (-OnItemChanged@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UAGJW4ItemState@2345@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Enqueue(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this,
        const struct _FILETIME *a2)
{
  struct _FILETIME *v3; // edi
  int v5; // edx
  int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v3 = (struct _FILETIME *)*((_DWORD *)this + 13);
  if ( v3
    || (v3 = (struct _FILETIME *)operator new[](8 * (*((_DWORD *)this + 6) + 1)), (*((_DWORD *)this + 13) = v3) != 0) )
  {
    v5 = *((_DWORD *)this + 14);
    if ( v5 > 0 )
    {
      do
      {
        v6 = *((_DWORD *)this + 13);
        *(_DWORD *)(v6 + 8 * v5) = *(_DWORD *)(v6 + 8 * v5 - 8);
        *(_DWORD *)(v6 + 8 * v5 + 4) = *(_DWORD *)(v6 + 8 * v5 - 4);
        --v5;
      }
      while ( v5 > 0 );
      v3 = (struct _FILETIME *)*((_DWORD *)this + 13);
    }
    *v3 = *a2;
    v7 = *((_DWORD *)this + 14) + 1;
    if ( v7 >= *((_DWORD *)this + 6) )
      v7 = *((_DWORD *)this + 6);
    *((_DWORD *)this + 14) = v7;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      265,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      (void *)0x8007000E,
      v8,
      v9,
      v10);
    return -2147024882;
  }
}
