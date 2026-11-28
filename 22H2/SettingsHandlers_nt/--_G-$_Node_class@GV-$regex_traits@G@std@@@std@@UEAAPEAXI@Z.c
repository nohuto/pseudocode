/*
 * XREFs of ??_G?$_Node_class@GV?$regex_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x1800CCB30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall std::_Node_class<unsigned short,std::regex_traits<unsigned short>>::`scalar deleting destructor'(
        void *Block,
        char a2)
{
  __int64 v2; // rsi
  void **v5; // rbx
  void **v6; // rbx
  void **v7; // rbx
  __int64 v8; // rsi
  void **v9; // rbx

  v2 = *((_QWORD *)Block + 4);
  *(_QWORD *)Block = &std::_Node_class<unsigned short,std::regex_traits<unsigned short>>::`vftable';
  while ( v2 )
  {
    v5 = (void **)v2;
    v2 = *(_QWORD *)(v2 + 24);
    free(v5[2]);
    operator delete(v5);
  }
  operator delete(*((void **)Block + 5));
  v6 = (void **)*((_QWORD *)Block + 6);
  if ( v6 )
  {
    free(v6[1]);
    operator delete(v6);
  }
  v7 = (void **)*((_QWORD *)Block + 7);
  if ( v7 )
  {
    free(v7[1]);
    operator delete(v7);
  }
  v8 = *((_QWORD *)Block + 9);
  while ( v8 )
  {
    v9 = (void **)v8;
    v8 = *(_QWORD *)(v8 + 24);
    free(v9[2]);
    operator delete(v9);
  }
  *(_QWORD *)Block = &std::_Node_endif::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
