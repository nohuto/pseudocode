/*
 * XREFs of ?Draw@CDropShadowAdorner@@UAGJPAUHDC__@@@Z @ 0x698CC4D0
 * Callers:
 *     ?Draw@CThumbnailAdorner@@UAGJPAUHDC__@@@Z @ 0x698CC430 (-Draw@CThumbnailAdorner@@UAGJPAUHDC__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?Draw@NineBltter@@QAEXXZ @ 0x698CC58F (-Draw@NineBltter@@QAEXXZ.c)
 *     ?IndexForSize@@YGKKH@Z @ 0x698CC779 (-IndexForSize@@YGKKH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDropShadowAdorner::Draw(CDropShadowAdorner *this, HDC hdc)
{
  HDC CompatibleDC; // eax
  HGDIOBJ v3; // ebx
  int v4; // eax
  int v5; // ecx
  int v6; // eax
  unsigned int v7; // eax
  int v8; // ecx
  int v9; // edx
  unsigned int v11; // [esp+0h] [ebp-54h]
  int v12; // [esp+4h] [ebp-50h]
  _DWORD v13[6]; // [esp+10h] [ebp-44h] BYREF
  int v14; // [esp+28h] [ebp-2Ch] BYREF
  HDC v15; // [esp+2Ch] [ebp-28h]
  CDropShadowAdorner *v16; // [esp+30h] [ebp-24h]
  _DWORD v17[2]; // [esp+34h] [ebp-20h] BYREF
  int v18; // [esp+3Ch] [ebp-18h]
  int v19; // [esp+40h] [ebp-14h]
  int v20; // [esp+50h] [ebp-4h]

  v14 = 0;
  v16 = this;
  v15 = hdc;
  v20 = 0;
  CompatibleDC = (HDC)*((_DWORD *)this + 17);
  if ( CompatibleDC || (CompatibleDC = CreateCompatibleDC(hdc), (*((_DWORD *)this + 17) = CompatibleDC) != 0) )
  {
    v3 = SelectObject(CompatibleDC, *((HGDIOBJ *)this + 16));
    v4 = *((_DWORD *)v16 + 5) + *((_DWORD *)v16 + 15);
    v5 = *((_DWORD *)v16 + 4) + *((_DWORD *)v16 + 14);
    v17[0] = *((_DWORD *)v16 + 6);
    v17[1] = *((_DWORD *)v16 + 7);
    v18 = *((_DWORD *)v16 + 8);
    v19 = v4;
    v13[0] = v15;
    v6 = *((_DWORD *)v16 + 17);
    v18 = v5;
    v13[1] = v6;
    v7 = IndexForSize(v11, v12);
    v13[5] = v8;
    v13[2] = &dword_69843608[4 * v7];
    v13[4] = v17;
    v13[3] = v9 + 8;
    NineBltter::Draw((NineBltter *)v13);
    SelectObject(*((HDC *)v16 + 17), v3);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v14);
  return 0;
}
