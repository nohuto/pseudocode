/*
 * XREFs of ?OrderItem_SaveToStreamWorker@@YGJPBUORDERITEM2@@PBUtagOISTREAMITEM@@PAUIStream@@PBUIShellFolder2@@@Z @ 0x69CCEE11
 * Callers:
 *     ?OrderItem_SaveToStream@@YGJPAU_DPASTREAMINFO@@PAUIStream@@PAX@Z @ 0x69CCEDB0 (-OrderItem_SaveToStream@@YGJPAU_DPASTREAMINFO@@PAUIStream@@PAX@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OrderItem_SaveSubitemToStream@@YGXPAUIStream@@PBXKPAJ@Z @ 0x69CCED6C (-OrderItem_SaveSubitemToStream@@YGXPAUIStream@@PBXKPAJ@Z.c)
 */

HRESULT __userpurge OrderItem_SaveToStreamWorker@<eax>(
        const void *a1@<edx>,
        const void **a2@<ecx>,
        IStream *a3,
        const struct tagOISTREAMITEM *a4,
        struct IStream *a5,
        const struct IShellFolder2 *a6)
{
  unsigned __int16 *v7; // ecx
  ULONG v8; // eax
  _WORD *v9; // edx
  unsigned __int16 *v11; // ecx
  _WORD *v12; // ebx
  unsigned int v15; // [esp+0h] [ebp-1Ch]
  unsigned int v16; // [esp+0h] [ebp-1Ch]
  unsigned int v17; // [esp+0h] [ebp-1Ch]
  unsigned int v18; // [esp+0h] [ebp-1Ch]
  unsigned int v19; // [esp+0h] [ebp-1Ch]
  unsigned int v20; // [esp+0h] [ebp-1Ch]
  unsigned int v21; // [esp+0h] [ebp-1Ch]
  int *v22; // [esp+4h] [ebp-18h]
  int *v23; // [esp+4h] [ebp-18h]
  int *v24; // [esp+4h] [ebp-18h]
  int *v25; // [esp+4h] [ebp-18h]
  int *v26; // [esp+4h] [ebp-18h]
  int *v27; // [esp+4h] [ebp-18h]
  int *v28; // [esp+4h] [ebp-18h]
  HRESULT v29; // [esp+10h] [ebp-Ch] BYREF
  int v30; // [esp+14h] [ebp-8h] BYREF

  v29 = 0;
  OrderItem_SaveSubitemToStream(a1, a3, 8u, &v29, v15, v22);
  OrderItem_SaveSubitemToStream(*a2, a3, *(unsigned __int16 *)*a2 + 2, &v29, v16, v23);
  if ( (v29 & 1) != 0 )
    OrderItem_SaveSubitemToStream(&dword_6989C8CC, a3, 1u, &v29, v17, v24);
  OrderItem_SaveSubitemToStream(a2 + 3, a3, 4u, &v29, v17, v24);
  if ( v29 >= 0 && a4 )
  {
    v7 = (unsigned __int16 *)a2[4];
    if ( v7 )
    {
      v9 = v7 + 1;
      while ( *v7++ )
        ;
      v30 = 2 * (v7 - v9) + 2;
      OrderItem_SaveSubitemToStream(&v30, a3, 4u, &v29, v18, v25);
      v11 = (unsigned __int16 *)a2[4];
      v12 = v11 + 1;
      while ( *v11++ )
        ;
      OrderItem_SaveSubitemToStream(a2[4], a3, 2 * (v11 - v12) + 2, &v29, v20, v27);
      OrderItem_SaveSubitemToStream(a2 + 5, a3, 4u, &v29, v21, v28);
    }
    else if ( a2[6] )
    {
      v30 = 0;
      OrderItem_SaveSubitemToStream(&v30, a3, 4u, &v29, v18, v25);
      v8 = ILGetSizeAndDepth((unsigned __int16 *)a2[6], 0);
      OrderItem_SaveSubitemToStream(a2[6], a3, v8, &v29, v19, v26);
    }
  }
  return v29;
}
