/*
 * XREFs of ?PlaceItemWithLogicalDisplacement@CListViewHost@@AAEJABUtagLCITEM@@ABUtagPOINT@@1HAAU3@@Z @ 0x69C02FEB
 * Callers:
 *     _lambda_064691d2266029e49aca25a23bd456af_::operator() @ 0x6999A474 (_lambda_064691d2266029e49aca25a23bd456af_--operator().c)
 * Callees:
 *     ?SetItemPosition@CListViewHost@@UAGJABUtagLCITEM@@PBUtagPOINT@@@Z @ 0x6995C130 (-SetItemPosition@CListViewHost@@UAGJABUtagLCITEM@@PBUtagPOINT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CListViewHost::PlaceItemWithLogicalDisplacement(
        CListViewHost *this,
        const struct tagLCITEM *a2,
        const struct tagPOINT *a3,
        const struct tagPOINT *a4,
        int a5,
        struct tagPOINT *a6)
{
  LONG v6; // esi
  void *v7; // eax
  void *v8; // esi
  unsigned int v10; // [esp+0h] [ebp-14h]
  const char *v11; // [esp+4h] [ebp-10h]
  int v12; // [esp+8h] [ebp-Ch]

  v6 = a3->y + a5 * a4->y / 96;
  a6->x = a5 * a4->x / 96 + a3->x;
  a6->y = v6;
  v7 = (void *)CListViewHost::SetItemPosition((CListViewHost *)((char *)this + 36), a2, a6);
  v8 = v7;
  if ( (int)v7 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v7, v10, v11, v12);
  return v8;
}
