/*
 * XREFs of ?CACLMulti_Create@@YGJPAPAUIEnumString@@PAVCACLMulti@@@Z @ 0x69B87BA0
 * Callers:
 *     ?Clone@CACLMulti@@UAGJPAPAUIEnumString@@@Z @ 0x69B87CB0 (-Clone@CACLMulti@@UAGJPAPAUIEnumString@@@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CACLMulti@@QAE@XZ @ 0x69B87A02 (--0CACLMulti@@QAE@XZ.c)
 *     ??1CACLMulti@@IAE@XZ @ 0x69B87A32 (--1CACLMulti@@IAE@XZ.c)
 *     ?Append@CACLMulti@@UAGJPAUIUnknown@@@Z @ 0x69B87AB0 (-Append@CACLMulti@@UAGJPAUIUnknown@@@Z.c)
 */

int __fastcall CACLMulti_Create(CACLMulti **a1, int a2)
{
  int v2; // ebx
  int v3; // edi
  HANDLE ProcessHeap; // eax
  CACLMulti *v5; // eax
  CACLMulti *v6; // esi
  int *v7; // eax
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-34h]
  int v13; // [esp+14h] [ebp-1Ch]
  struct IUnknown *pitem[4]; // [esp+1Ch] [ebp-14h] BYREF

  LODWORD(v11) = 36;
  v2 = 0;
  v3 = -2147024882;
  *a1 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (CACLMulti *)HeapAlloc(ProcessHeap, 8u, v11);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)pitem);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CACLMulti::CACLMulti(v5);
  if ( v6 )
  {
    v7 = *(int **)(a2 + 28);
    if ( !v7 )
      goto LABEL_12;
    v3 = 0;
    v13 = *v7;
    *((_DWORD *)v6 + 7) = DSA_Create(16, 8);
    if ( v13 > 0 )
    {
      do
      {
        if ( v3 )
          break;
        v3 = DSA_GetItem(*(HDSA *)(a2 + 28), v2++, pitem) ? CACLMulti::Append((HDSA *)v6 + 1, pitem[0]) : -2147467259;
      }
      while ( v2 < v13 );
    }
    *((_DWORD *)v6 + 6) = *(_DWORD *)(a2 + 24);
    if ( v3 >= 0 )
    {
      *a1 = v6;
    }
    else
    {
LABEL_12:
      if ( (*((_DWORD *)v6 + 5))-- == 1 )
      {
        CACLMulti::~CACLMulti(v6);
        operator delete(v6);
      }
    }
  }
  return v3;
}
