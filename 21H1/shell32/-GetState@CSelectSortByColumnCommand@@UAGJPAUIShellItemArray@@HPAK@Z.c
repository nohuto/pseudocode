/*
 * XREFs of ?GetState@CSelectSortByColumnCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B190B0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetSortStatusAndFirstSortColumnFromSite@@YGJPAUIUnknown@@PAHPAUSORTCOLUMN@@@Z @ 0x69B19AAC (-_GetSortStatusAndFirstSortColumnFromSite@@YGJPAUIUnknown@@PAHPAUSORTCOLUMN@@@Z.c)
 */

int __stdcall CSelectSortByColumnCommand::GetState(
        CSelectSortByColumnCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int SortStatusAndFirstSortColumnFromSite; // edi
  int *v6; // [esp+0h] [ebp-2Ch]
  struct SORTCOLUMN *v7; // [esp+4h] [ebp-28h]
  int v8; // [esp+Ch] [ebp-20h]
  struct IUnknown v9; // [esp+10h] [ebp-1Ch] BYREF

  *a4 = 1;
  SortStatusAndFirstSortColumnFromSite = _GetSortStatusAndFirstSortColumnFromSite(&v9, v6, v7);
  if ( SortStatusAndFirstSortColumnFromSite >= 0 )
  {
    if ( v8 )
    {
      *a4 = 16;
      if ( operator==(&v9, (char *)this + 52) )
        *a4 = 24;
    }
  }
  return SortStatusAndFirstSortColumnFromSite;
}
