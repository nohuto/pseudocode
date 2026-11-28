/*
 * XREFs of ?_FreshenKids@CIDLNode@@IAEXXZ @ 0x69956980
 * Callers:
 *     ?_FreshenKids@CIDLNode@@IAEXXZ @ 0x69956980 (-_FreshenKids@CIDLNode@@IAEXXZ.c)
 *     ?_FreshenUp@CChangeNotify@@AAEXXZ @ 0x69964531 (-_FreshenUp@CChangeNotify@@AAEXXZ.c)
 * Callees:
 *     ?_FreshenKids@CIDLNode@@IAEXXZ @ 0x69956980 (-_FreshenKids@CIDLNode@@IAEXXZ.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QAEPAXI@Z @ 0x69AAEDCC (--_G-$CLinkedNode@VCIDLNode@@@@QAEPAXI@Z.c)
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QAEPAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x69AB0A7D (-Remove@-$CLinkedWalk@VCIDLNode@@@@QAEPAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 */

void __thiscall CIDLNode::_FreshenKids(CIDLNode *this)
{
  _DWORD *v1; // ebx
  _DWORD *v2; // edi
  int v3; // esi
  _DWORD *v4; // ecx
  _DWORD *v5; // edx
  _DWORD *v6; // eax
  _DWORD *v7; // edx
  void *v8; // eax
  int v9; // ecx
  char *v10; // [esp+Ch] [ebp-14h] BYREF
  _DWORD *v11; // [esp+10h] [ebp-10h]
  char *v12; // [esp+14h] [ebp-Ch]
  int v13; // [esp+18h] [ebp-8h]
  int v14; // [esp+1Ch] [ebp-4h]

  v1 = (_DWORD *)((char *)this + 16);
  v12 = (char *)this + 16;
  v2 = 0;
  v10 = (char *)this + 16;
  v13 = 0;
  while ( 1 )
  {
    if ( v2 )
    {
      v2 = (_DWORD *)*v2;
    }
    else
    {
      if ( !v1 )
        return;
      v2 = (_DWORD *)*v1;
    }
    v11 = v2;
    if ( !v2 )
      break;
    v14 = v2[1];
    v2[1] = 0;
    CIDLNode::_FreshenKids((CIDLNode *)(v2 + 1));
    if ( !v14 && !v2[5] && !v2[6] && !v2[7] )
    {
      v8 = (void *)CLinkedWalk<CIDLNode>::Remove(&v10);
      if ( v8 )
        CLinkedNode<CIDLNode>::`scalar deleting destructor'(v8, v9);
      v1 = v10;
      v2 = v11;
    }
    v3 = v14;
    if ( v14 > v13 )
    {
      v4 = (_DWORD *)*v1;
      if ( v2 != (_DWORD *)*v1 )
      {
        v5 = 0;
        if ( v4 )
        {
          while ( v4 != v2 )
          {
            v5 = v4;
            v4 = (_DWORD *)*v4;
            if ( !v4 )
              goto LABEL_22;
          }
          v6 = (_DWORD *)*v2;
          if ( v5 )
            *v5 = v6;
          else
            *v1 = v6;
          *v2 = 0;
          v2 = v5;
        }
LABEL_22:
        v7 = v12;
        *v4 = 0;
        *v4 = *v7;
        *v7 = v4;
      }
      v13 = v3;
    }
  }
}
