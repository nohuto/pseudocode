/*
 * XREFs of ?_SelectShadowTemplate@CDropShadowAdorner@@IAEJH@Z @ 0x698CCA8C
 * Callers:
 *     ?ComputeBounds@CDropShadowAdorner@@UAGJPAUtagRECT@@0@Z @ 0x698CC940 (-ComputeBounds@CDropShadowAdorner@@UAGJPAUtagRECT@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IndexForSize@@YGKKH@Z @ 0x698CC779 (-IndexForSize@@YGKKH@Z.c)
 *     ?SnapIconSize96Max256@@YGKK@Z @ 0x698CCAFE (-SnapIconSize96Max256@@YGKK@Z.c)
 */

int __thiscall CDropShadowAdorner::_SelectShadowTemplate(HGDIOBJ *this, int a2)
{
  int v3; // esi
  unsigned int v4; // edi
  int v6; // eax
  HGDIOBJ *v7; // eax
  unsigned int v8; // [esp+0h] [ebp-10h]

  v3 = 1;
  v4 = SnapIconSize96Max256(v8);
  if ( (HGDIOBJ)v4 != this[18] )
  {
    DeleteObject(this[16]);
    this[18] = (HGDIOBJ)v4;
    this[16] = 0;
    v6 = (*((int (__thiscall **)(HGDIOBJ *, unsigned int))*this + 6))(this, v4);
    this[16] = (HGDIOBJ)v6;
    if ( v6 )
    {
      v7 = (HGDIOBJ *)((char *)this[10] + 16 * IndexForSize(v4));
      this[12] = *v7;
      this[13] = v7[1];
      this[14] = v7[2];
      this[15] = v7[3];
      return 0;
    }
    else
    {
      this[12] = 0;
      v3 = -2147467259;
      this[13] = 0;
      this[14] = 0;
      this[15] = 0;
    }
  }
  return v3;
}
